/*
 * FUN_1800495d0 at 1800495d0
 * undefined __fastcall FUN_1800495d0(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 1800495d0-180049615
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800495d0(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x168 + uVar1 * 8)) {
    FUN_1800485c0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x148))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x168 + uVar1 * 8) = param_3;
  }
  return;
}

