#if defined(GTL_UNIT_TESTS)
#include <UnitTestsExceptions.h>
#include <GTL/Mathematics/ImageProcessing/Image3.h>
using namespace gtl;

namespace gtl
{
    class UnitTestImage3
    {
    public:
        UnitTestImage3();
    };
}

UnitTestImage3::UnitTestImage3()
{
    UTInformation("Mathematics/ImageProcessing/Image3 [NEEDS UNIT TESTS]");
}

#else

#include <GTL/Mathematics/ImageProcessing/Image3.h>

namespace gtl
{
    template class Image3<std::int32_t>;
    template class Image3<std::int64_t>;
    template class Image3<float>;
    template class Image3<double>;
}

#endif

#include <UnitTestsNamespaces.h>
GTL_TEST_FUNCTION(Image3)
