/*
 * FUN_180001ef8 at 180001ef8
 * undefined FUN_180001ef8(void)
 * Address ranges: 180001ef8-180001f6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180001ef8(void)

{
  undefined8 uVar1;
  
  if (DAT_180246e10 == 0) {
    FUN_1800a88e8();
    if (DAT_180246e38 != (longlong *)0x0) {
      (**(code **)(*DAT_180246e38 + 0x60))();
      if (DAT_180246e38 != (longlong *)0x0) {
        (**(code **)*DAT_180246e38)(DAT_180246e38,1);
      }
      DAT_180246e38 = (longlong *)0x0;
      FUN_1800fc138(DAT_180246e40);
      DAT_180246e40 = 0;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

