/*
 * FUN_1800508e0 at 1800508e0
 * undefined __cdecl FUN_1800508e0(longlong param_1, uint param_2, longlong param_3, int param_4)
 * Address ranges: 1800508e0-180050937
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800508e0(longlong param_1,uint param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  
  lVar1 = param_1 + (ulonglong)param_2 * 0x18c0;
  if (((param_3 == *(longlong *)(lVar1 + 0xb70)) && (param_4 == *(int *)(lVar1 + 0xb78))) &&
     (*(int *)(lVar1 + 0xb7c) == 0)) {
    return;
  }
  *(longlong *)(lVar1 + 0xb70) = param_3;
  *(int *)(lVar1 + 0xb78) = param_4;
  *(undefined4 *)(lVar1 + 0xb7c) = 0;
                    /* WARNING: Could not recover jumptable at 0x000180050930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(lVar1 + 0x6b8) + 0x98))();
  return;
}

