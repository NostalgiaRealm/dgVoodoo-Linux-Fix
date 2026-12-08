/*
 * FUN_1800e3d70 at 1800e3d70
 * undefined __fastcall FUN_1800e3d70(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 1800e3d70-1800e3db5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e3d70(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x168 + uVar1 * 8)) {
    FUN_1800e2c00(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xf8))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x168 + uVar1 * 8) = param_3;
  }
  return;
}

