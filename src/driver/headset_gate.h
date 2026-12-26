#pragma once
#include <string>

enum class HeadsetGate { Waiting, Skip, Start };

inline HeadsetGate ClassifyHeadset(const std::string &system, const std::string &model) {
  if (system.empty()) return HeadsetGate::Waiting;
  if (system == "lighthouse") {
    if (model.empty()) return HeadsetGate::Waiting;
    if (model.rfind("Beyond", 0) == 0 || model.rfind("Bigscreen Beyond", 0) == 0)
      return HeadsetGate::Skip;
  }
  return HeadsetGate::Start;
}
