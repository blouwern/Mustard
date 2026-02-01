// Copyright (C) 2020-2025  Mustard developers
//
// This file is part of Mustard, an offline software framework for HEP experiments.
//
// Mustard is free software: you can redistribute it and/or modify it under the
// terms of the GNU General Public License as published by the Free Software
// Foundation, either version 3 of the License, or (at your option) any later
// version.
//
// Mustard is distributed in the hope that it will be useful, but WITHOUT ANY
// WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR
// A PARTICULAR PURPOSE. See the GNU General Public License for more details.
//
// You should have received a copy of the GNU General Public License along with
// Mustard. If not, see <https://www.gnu.org/licenses/>.

#include "Mustard/Detector/Description/DescriptionBase.h++"

class NullDescription final : public Mustard::Detector::Description::DescriptionBase<NullDescription> {
    friend Mustard::Env::Memory::SingletonInstantiator;

private:
    NullDescription();
    ~NullDescription() override = default;

private:
    auto ImportAllValue(const YAML::Node& node) -> void override;
    auto ExportAllValue(YAML::Node& node) const -> void override;
};

NullDescription::NullDescription() :
    DescriptionBase{"Null"} {};

auto NullDescription::ImportAllValue(const YAML::Node&) -> void {};

auto NullDescription::ExportAllValue(YAML::Node&) const -> void {};

int main(int argc, char* argv[]) {
    Mustard::Env::BasicEnv environment(argc, argv, {});
    NullDescription::Instance();
    // const auto& null{NullDescription::Instance()};
    return EXIT_SUCCESS;
}
