/*
 * FUN_1800020b8 at 1800020b8
 * undefined8 __fastcall FUN_1800020b8(void)
 * Address ranges: 1800020b8-18000211f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800020b8(void)

{
  ulonglong in_RAX;
  undefined8 uVar1;
  ulonglong uVar2;
  
  if (DAT_18010fd0c == 0) {
    uVar1 = FUN_1800ae860();
    if (DAT_18010fd18 != (longlong *)0x0) {
      (**(code **)(*DAT_18010fd18 + 0x60))();
      if (DAT_18010fd18 != (longlong *)0x0) {
        (**(code **)*DAT_18010fd18)(DAT_18010fd18,1);
      }
      DAT_18010fd18 = (longlong *)0x0;
      uVar1 = FUN_1800f6298(DAT_18010fd20);
      DAT_18010fd20 = (undefined8 *)0x0;
    }
    uVar2 = CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
  }
  else {
    uVar2 = in_RAX & 0xffffffffffffff00;
  }
  return uVar2;
}

