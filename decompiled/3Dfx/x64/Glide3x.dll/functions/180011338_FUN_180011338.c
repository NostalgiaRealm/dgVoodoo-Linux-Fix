/*
 * FUN_180011338 at 180011338
 * ulonglong __fastcall FUN_180011338(longlong param_1, longlong param_2, uint * param_3)
 * Address ranges: 180011338-180011396
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180011338(longlong param_1,longlong param_2,uint *param_3)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)*param_3;
  if ((((*(uint *)(param_1 + 0xb0) == *param_3) &&
       (uVar3 = (ulonglong)param_3[1], *(uint *)(param_1 + 0xb4) == param_3[1])) &&
      (uVar3 = (ulonglong)param_3[4], *(uint *)(param_1 + 0xc4) == param_3[4])) &&
     (uVar3 = (ulonglong)param_3[5], *(uint *)(param_1 + 200) == param_3[5])) {
    lVar1 = *(longlong *)(param_1 + 8);
    uVar3 = (ulonglong)*(uint *)(param_2 + 0x1c);
    if ((*(uint *)(lVar1 + 0x1c) == *(uint *)(param_2 + 0x1c)) &&
       (uVar3 = (ulonglong)*(uint *)(param_2 + 0x18),
       *(uint *)(lVar1 + 0x18) == *(uint *)(param_2 + 0x18))) {
      uVar2 = *(uint *)(lVar1 + 0xc2) ^ *(uint *)(param_2 + 0xc2);
      uVar3 = (ulonglong)uVar2;
      if ((uVar2 & 4) == 0) {
        return (ulonglong)(uVar2 & 0xffffff00);
      }
    }
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}

