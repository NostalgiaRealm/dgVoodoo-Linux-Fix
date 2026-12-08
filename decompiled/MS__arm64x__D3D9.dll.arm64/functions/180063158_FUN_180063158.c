/*
 * FUN_180063158 at 180063158
 * undefined FUN_180063158(void)
 * Address ranges: 180063158-18006318f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180063158(undefined8 param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = param_2 + (param_3 & 0xffffffff) * 4;
  if (*(uint *)(lVar2 + 0x230) == 0) {
    uVar1 = FUN_1800f4500(param_2,4,1);
    *(int *)(lVar2 + 0x230) = (int)uVar1;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(lVar2 + 0x230);
  }
  return uVar1;
}

