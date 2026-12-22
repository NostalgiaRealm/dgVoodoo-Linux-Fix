/*
 * FUN_10072cb8 at 10072cb8
 * undefined FUN_10072cb8(void)
 * Address ranges: 10072cb8-10072d07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10072cb8(undefined8 param_1,ulonglong param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = (uint)((param_2 & 0xffffff) >> ((ulonglong)(uint)(param_3 * 3) & 0x3f)) & 7;
  if ((0xb2U >> (ulonglong)uVar1 & 1) == 0) {
    if ((uVar1 - 2 & 0xfffffffb) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      if (uVar1 == 3) {
        uVar2 = 2;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

