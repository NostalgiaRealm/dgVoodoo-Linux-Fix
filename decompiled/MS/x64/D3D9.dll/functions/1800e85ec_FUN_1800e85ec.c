/*
 * FUN_1800e85ec at 1800e85ec
 * undefined __fastcall FUN_1800e85ec(longlong param_1, ulonglong param_2)
 * Address ranges: 1800e85ec-1800e8639
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e85ec(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + 0x18);
  while( true ) {
    uVar1 = (**(code **)(*plVar2 + 0x40))();
    if (param_2 <= uVar1) break;
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x48))
              (*(longlong **)(param_1 + 0x18),param_2,*(undefined8 *)(param_1 + 0x20));
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x20),0xffffffff);
    plVar2 = *(longlong **)(param_1 + 0x18);
  }
  return;
}

