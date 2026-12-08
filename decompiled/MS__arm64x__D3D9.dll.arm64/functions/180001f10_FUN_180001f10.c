/*
 * FUN_180001f10 at 180001f10
 * undefined FUN_180001f10(void)
 * Address ranges: 180001f10-180001f9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180001f10(void)

{
  undefined8 uVar1;
  
  if (DAT_18024de50 == 0) {
    if (DAT_18024de40 != 0) {
      (*__imp_KERNEL32_dll_FreeLibrary)();
      DAT_18024de40 = 0;
    }
    FUN_1800a8630();
    if (DAT_18024de78 != (longlong *)0x0) {
      (**(code **)(*DAT_18024de78 + 0x60))();
      if (DAT_18024de78 != (longlong *)0x0) {
        (**(code **)*DAT_18024de78)(DAT_18024de78,1);
      }
      DAT_18024de78 = (longlong *)0x0;
      FUN_1801003a8(DAT_18024de80);
      DAT_18024de80 = 0;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

