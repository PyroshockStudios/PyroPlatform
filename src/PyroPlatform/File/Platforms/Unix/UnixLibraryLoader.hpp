// MIT License
//
// Copyright (c) 2025 Pyroshock Studios
//
// Permission is hereby granted, free of charge, to any person obtaining a copy
// of this software and associated documentation files (the "Software"), to deal
// in the Software without restriction, including without limitation the rights
// to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
// copies of the Software, and to permit persons to whom the Software is
// furnished to do so, subject to the following conditions:
//
// The above copyright notice and this permission notice shall be included in all
// copies or substantial portions of the Software.
//
// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
// IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
// FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
// AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
// LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
// OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
// SOFTWARE.

#pragma once
#include <PyroCommon/Platform.hpp>
#include <PyroPlatform/File/ILibraryLoader.hpp>
#include <PyroPlatform/Forward.hpp>

namespace PyroshockStudios {
    inline namespace Platform {
        class UnixLibraryLoader : public ILibraryLoader, DeleteCopy, DeleteMove {
        public:
            PYRO_NODISCARD IDynamicLibrary* Load(Path libraryPath) override;
            PYRO_NODISCARD IDynamicLibrary* LoadEx(Path libraryPath, int options) override;
            bool Unload(IDynamicLibrary*& library) override;
        };
    } // namespace Platform
} // namespace PyroshockStudios
