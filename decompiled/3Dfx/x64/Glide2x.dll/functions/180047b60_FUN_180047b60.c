/*
 * FUN_180047b60 at 180047b60
 * undefined __fastcall FUN_180047b60(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 180047b60-180047c1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047b60(longlong param_1,uint param_2,longlong param_3)

{
  longlong *plVar1;
  int *piVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 local_68 [64];
  
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    FUN_1800460c4(param_1);
    for (uVar3 = 0; (uint)uVar3 < param_2; uVar3 = (ulonglong)((uint)uVar3 + 1)) {
      lVar4 = uVar3 * 0x20;
      if (*(int *)(param_3 + lVar4) == 0) {
        plVar1 = *(longlong **)(lVar4 + 8 + param_3);
        piVar2 = (int *)(**(code **)(*plVar1 + 0x50))(plVar1,local_68);
        FUN_180042150(*(longlong **)(param_1 + 0xb18),*(ulonglong *)(lVar4 + 8 + param_3),
                      (ulonglong)*(uint *)(param_3 + 0x10 + lVar4),(uint)(*piVar2 == 0),
                      *(longlong *)(param_1 + 0xb10),param_1,*(undefined4 *)(param_3 + 0x18 + lVar4)
                      ,*(longlong *)(param_1 + 0xb78));
      }
    }
  }
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180047c16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0xd0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

