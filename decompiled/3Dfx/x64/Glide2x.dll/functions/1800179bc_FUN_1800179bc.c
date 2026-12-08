/*
 * FUN_1800179bc at 1800179bc
 * undefined __fastcall FUN_1800179bc(longlong param_1, int param_2, char param_3)
 * Address ranges: 1800179bc-180017a01
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800179bc(longlong param_1,int param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar2 = (longlong)param_2 * 0x41;
  FUN_180016edc(param_1,param_2,*(uint *)(lVar2 + 400 + lVar1),*(uint *)(lVar2 + 0x194 + lVar1),
                *(uint *)(lVar2 + 0x198 + lVar1),*(uint *)(lVar2 + 0x19c + lVar1),param_3);
  return;
}

