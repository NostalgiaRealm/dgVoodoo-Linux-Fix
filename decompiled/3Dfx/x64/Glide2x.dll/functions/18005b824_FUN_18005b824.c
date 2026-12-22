/*
 * FUN_18005b824 at 18005b824
 * undefined __fastcall FUN_18005b824(longlong * param_1)
 * Address ranges: 18005b824-18005b8dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005b824(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar3 = *(uint *)(param_1 + 0xb);
  for (uVar5 = 0; (uint)uVar5 < uVar3; uVar5 = (ulonglong)((uint)uVar5 + 1)) {
    lVar1 = param_1[10];
    uVar4 = 0;
    while( true ) {
      plVar2 = *(longlong **)(lVar1 + uVar5 * 0x18 + 0x10);
      if (*(uint *)(plVar2 + 1) <= (uint)uVar4) break;
      (**(code **)(*param_1 + 8))(param_1,*(undefined8 *)(*plVar2 + uVar4 * 0x10));
      uVar4 = (ulonglong)((uint)uVar4 + 1);
    }
    if (plVar2 != (longlong *)0x0) {
      FUN_18005c338((LPVOID)*plVar2);
      FUN_18005c338(plVar2);
    }
    uVar3 = *(uint *)(param_1 + 0xb);
  }
  FUN_18005c338((LPVOID)param_1[9]);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_18005c338((LPVOID)param_1[0xc]);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
                    /* WARNING: Could not recover jumptable at 0x00018005b8d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  return;
}

