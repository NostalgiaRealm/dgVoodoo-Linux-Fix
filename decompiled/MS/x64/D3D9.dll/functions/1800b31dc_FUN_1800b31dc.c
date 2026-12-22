/*
 * FUN_1800b31dc at 1800b31dc
 * undefined8 __fastcall FUN_1800b31dc(longlong param_1)
 * Address ranges: 1800b31dc-1800b3296
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b31dc(longlong param_1)

{
  bool bVar1;
  BOOL BVar2;
  undefined8 uVar3;
  uint local_res8 [2];
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
    bVar1 = false;
  }
  else {
    bVar1 = true;
    BVar2 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar2 == 0) {
      FUN_1800045fc(0);
    }
  }
  uVar3 = 0x8876086c;
  if (*(char *)(param_1 + -0x5b27) != '\0') {
    FUN_1800f86e0(local_res8);
    (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x28))();
    *(undefined1 *)(param_1 + -0x5b27) = 0;
    uVar3 = 0;
    FUN_1800f871c();
  }
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar3;
}

