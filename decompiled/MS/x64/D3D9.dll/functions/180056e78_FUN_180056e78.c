/*
 * FUN_180056e78 at 180056e78
 * undefined __fastcall FUN_180056e78(longlong param_1, ulonglong param_2)
 * Address ranges: 180056e78-180056f37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056e78(longlong param_1,ulonglong param_2)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  ulonglong local_res10 [3];
  ulonglong uVar6;
  
  local_res10[0] = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
  if (*(int *)(param_2 + 0x50) != 0) {
    uVar2 = *(uint *)(param_1 + 0x78);
    uVar8 = 0;
    if (uVar2 != 0) {
      lVar3 = *(longlong *)(param_1 + 0x70);
      uVar7 = uVar2;
      do {
        uVar5 = uVar7 + uVar8 >> 1;
        uVar6 = (ulonglong)uVar5;
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 0x18);
        if (uVar4 <= param_2) {
          if (param_2 <= uVar4) break;
          uVar8 = uVar5 + 1;
          uVar6 = (ulonglong)uVar8;
          uVar5 = uVar7;
        }
        uVar7 = uVar5;
      } while (uVar7 != uVar8);
      if ((((uint)uVar6 != uVar2) && (*(ulonglong *)(lVar3 + uVar6 * 0x18) == param_2)) &&
         (puVar1 = (uint *)(lVar3 + 0x10 + uVar6 * 0x18), puVar1 != (uint *)0x0)) {
        FUN_1800563e8(uVar6 * 3,
                      (longlong *)((ulonglong)*puVar1 * 0x40 + *(longlong *)(param_1 + 0x40)));
        *(undefined1 *)((ulonglong)*puVar1 * 0x40 + 0x3d + *(longlong *)(param_1 + 0x40)) = 1;
        FUN_180056f38(param_1 + 0x68,local_res10);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000180056f31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
  return;
}

