/*
 * FUN_180064870 at 180064870
 * undefined __fastcall FUN_180064870(undefined8 param_1, uint * param_2, longlong * param_3, uint param_4, ulonglong param_5)
 * Address ranges: 180064870-180064a33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180064870(undefined8 param_1,uint *param_2,longlong *param_3,uint param_4,ulonglong param_5
                  )

{
  uint uVar1;
  
  if ((param_5 >> 0x3c & 1) != 0) {
    uVar1 = FUN_1800eaac0((longlong)param_2,4,'\0');
    FUN_1800ebe00(param_2,param_3,0x2036,(ulonglong)uVar1);
    FUN_1800ebe00(param_2,param_3,0x38,(ulonglong)uVar1);
    FUN_1800ebe00(param_2,param_3,0x1c,(ulonglong)uVar1);
    FUN_1800ebe00(param_2,param_3,1,(ulonglong)uVar1);
    FUN_1800ebe00(param_2,param_3,0x56,(ulonglong)uVar1);
    FUN_1800ebe00(param_2,param_3,0x38,(ulonglong)param_4);
  }
  return;
}

