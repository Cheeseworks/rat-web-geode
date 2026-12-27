#pragma once

#include <Geode/utils/string.hpp>

namespace cw {
    namespace str {
        using namespace geode::utils::string;

        namespace internal {
            template <ConstexprString Prefix, char Sep, ConstexprString Lit>
            consteval auto concat() {
                return ConstexprString<>::toLiteral([] {
                    ConstexprString<> s;
                    s.push(std::string_view{ Prefix.data(), Prefix.size() });

                    if constexpr (Sep != '\0') s.push(Sep);
                    s.push(std::string_view{ Lit.data(), Lit.size() });

                    return s;
                });
            }
        };
    };
};