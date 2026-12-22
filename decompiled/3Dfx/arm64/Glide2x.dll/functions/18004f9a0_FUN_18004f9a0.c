/*
 * FUN_18004f9a0 at 18004f9a0
 * undefined __cdecl FUN_18004f9a0(longlong param_1, uint param_2, ulonglong param_3, undefined8 param_4, longlong * param_5, int * param_6, int * param_7)
 * Address ranges: 18004f9a0-18004fa2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004f9a0(longlong param_1,uint param_2,ulonglong param_3,undefined8 param_4,
                  longlong *param_5,int *param_6,int *param_7)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = param_1 + (ulonglong)param_2 * 0x18c0;
  uVar4 = param_3 & 0xffffffff;
  lVar1 = lVar5 + uVar4 * 8;
  if (((*(longlong *)(lVar1 + 0xa70) == *param_5) &&
      (*(int *)(lVar5 + uVar4 * 4 + 0xaf0) == *param_6)) &&
     (*(int *)(lVar5 + uVar4 * 4 + 0xb30) == *param_7)) {
    return;
  }
  *(longlong *)(lVar1 + 0xa70) = *param_5;
  lVar2 = lVar5 + uVar4 * 4;
  lVar3 = lVar5 + uVar4 * 4;
  *(int *)(lVar2 + 0xaf0) = *param_6;
  *(int *)(lVar3 + 0xb30) = *param_7;
                    /* WARNING: Could not recover jumptable at 0x00018004fa24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(lVar5 + 0x6b8) + 0x90))
            (*(longlong **)(lVar5 + 0x6b8),uVar4,1,lVar1 + 0xa70,lVar2 + 0xaf0,lVar3 + 0xb30);
  return;
}

