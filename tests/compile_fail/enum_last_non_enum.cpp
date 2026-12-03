// SPDX-License-Identifier: MIT
// Copyright (c) 2026 The driver-pca9685 authors
/**
 * @file enum_last_non_enum.cpp
 * @brief Must NOT compile: `detail::EnumLast` names the last enumerator of an enumeration, so an
 * integer type does not satisfy its constraint (handbook KB-CPP20-005, -026).
 *
 * EXPECT: Enumeration
 */
#include "pca9685_detail.hpp"

int main() {
  const pca9685::detail::EnumLast<int>* last = nullptr;
  return last == nullptr ? 0 : 1;
}
