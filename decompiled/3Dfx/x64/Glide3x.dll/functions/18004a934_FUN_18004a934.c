/*
 * FUN_18004a934 at 18004a934
 * undefined __fastcall FUN_18004a934(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004a934-18004a979
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a934(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x168 + uVar1 * 8)) {
    FUN_1800499dc(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x128))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x168 + uVar1 * 8) = param_3;
  }
  return;
}

