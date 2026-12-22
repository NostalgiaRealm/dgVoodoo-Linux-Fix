/*
 * FUN_1800a3be4 at 1800a3be4
 * undefined __fastcall FUN_1800a3be4(longlong * param_1, uint * param_2, uint param_3, int param_4, int param_5, uint param_6)
 * Address ranges: 1800a3be4-1800a3de0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a3be4(longlong *param_1,uint *param_2,uint param_3,int param_4,int param_5,uint param_6
                  )

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_6;
  if (param_6 == 0) {
    uVar2 = FUN_1800a3884((longlong)param_2,param_3,
                          -(uint)(*(char *)((ulonglong)(-(uint)((*param_2 & 0x400) != 0) & 2) + 6 +
                                           (longlong)param_2) != '\0') & 2 |
                          (uint)(*(char *)((ulonglong)(-(uint)((*param_2 & 0x400) != 0) & 2) + 5 +
                                          (longlong)param_2) != '\0'));
  }
  uVar3 = -(uint)((*param_2 & 0x1000) != 0) & 7;
  puVar1 = param_2 + 4;
  if (param_4 == 0) {
    FUN_1800ebe00(puVar1,param_1,1,(ulonglong)uVar2);
    FUN_1800ebe00(puVar1,param_1,uVar3 + 0x20,(ulonglong)uVar2);
  }
  else {
    FUN_1800ebe00(puVar1,param_1,uVar3 + 0x20,(ulonglong)uVar2);
  }
  FUN_1800a38f8(param_1,param_2,param_5,uVar2);
  if ((param_6 != uVar2) && (((uVar2 ^ param_3) & 0x3fff) != 0)) {
    FUN_1800eab60((longlong)puVar1,uVar2);
  }
  return;
}

