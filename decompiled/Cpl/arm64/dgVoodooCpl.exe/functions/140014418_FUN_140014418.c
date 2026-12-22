/*
 * FUN_140014418 at 140014418
 * ulonglong __cdecl FUN_140014418(longlong param_1, int param_2, uint param_3)
 * Address ranges: 140014418-140014467
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140014418(longlong param_1,int param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong extraout_x12;
  ulonglong uVar3;
  longlong extraout_x13;
  
  uVar2 = FUN_140013a98(param_1,param_2);
  uVar3 = extraout_x12;
  if ((int)uVar2 != -1) {
    uVar1 = *(uint *)(extraout_x13 + (uVar2 & 0xffffffff) * 4 + 0x434);
    if (uVar1 == 0xffffffff || uVar1 <= param_3) {
      return 0;
    }
    uVar3 = (ulonglong)
            *(byte *)(extraout_x13 + (ulonglong)param_3 * 0x10 + (uVar2 & 0xffffffff) + 0x334);
  }
  return uVar3 & 0xffffffff;
}

