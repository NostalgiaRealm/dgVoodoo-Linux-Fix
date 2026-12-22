/*
 * FUN_1800b393c at 1800b393c
 * undefined8 __fastcall FUN_1800b393c(longlong param_1)
 * Address ranges: 1800b393c-1800b3a3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b393c(longlong param_1)

{
  bool bVar1;
  BOOL BVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar1 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar1 = true;
    BVar2 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar2 == 0) {
      FUN_1800045fc(0);
    }
  }
  uVar4 = 0x8876086c;
  if (*(char *)(param_1 + -0x642c) == '\0') {
    uVar3 = FUN_18001c234(param_1 + -0x6838);
    *(uint *)(param_1 + -0x6430) = uVar3;
    if (uVar3 == 0xffffffff) {
      uVar4 = 0x8007000e;
    }
    else {
      *(undefined1 *)(param_1 + -0x642c) = 1;
      FUN_1800fa68c((undefined1 *)(param_1 + -0x658),0,0x400);
      FUN_1800fa68c((undefined1 *)(param_1 + -600),0,0xe0);
      *(undefined8 *)(param_1 + 600) = 0;
      *(undefined8 *)(param_1 + 0x260) = 0;
      uVar4 = 0;
      *(undefined8 *)(param_1 + 0x268) = 0;
      *(undefined8 *)(param_1 + 0x270) = 0;
      *(undefined8 *)(param_1 + 0x278) = 0;
      *(undefined8 *)(param_1 + 0x280) = 0;
      *(undefined8 *)(param_1 + 0x288) = 0;
      *(undefined8 *)(param_1 + 0x290) = 0;
    }
  }
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar4;
}

