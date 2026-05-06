#include <tracy/Tracy.hpp>
#include <tracy/TracyC.h>

int main ()
{
  ZoneScoped;
  TracyCZoneN (ctx, "basic smoke zone", true);
  TracyCZoneEnd (ctx);
  TracyMessageL ("libtracy build2 smoke test");
}
