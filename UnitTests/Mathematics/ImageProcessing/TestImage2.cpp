#if defined(GTL_UNIT_TESTS)
#include <UnitTestsExceptions.h>
#include <GTL/Mathematics/ImageProcessing/Image2.h>
using namespace gtl;

namespace gtl
{
    class UnitTestImage2
    {
    public:
        UnitTestImage2();
    };
}

UnitTestImage2::UnitTestImage2()
{
    UTInformation("Mathematics/ImageProcessing/Image2 [NEEDS UNIT TESTS]");
}

#else

#include <GTL/Mathematics/ImageProcessing/Image2.h>

namespace gtl
{
    template class Image2<std::int32_t>;
    template class Image2<std::int64_t>;
    template class Image2<float>;
    template class Image2<double>;
}

#endif

#include <UnitTestsNamespaces.h>
GTL_TEST_FUNCTION(Image2)
