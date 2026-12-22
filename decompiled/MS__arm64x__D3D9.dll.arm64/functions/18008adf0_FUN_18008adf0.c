/*
 * FUN_18008adf0 at 18008adf0
 * undefined FUN_18008adf0(void)
 * Address ranges: 18008adf0-18008ae8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008adf0(longlong param_1)

{
  byte bVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  
  plVar3 = *(longlong **)(param_1 + -0x90);
  lVar4 = *(longlong *)(param_1 + 0x38);
  uVar2 = (*__imp_KERNEL32_dll_EnterCriticalSection)(plVar3 + 0xc4);
  bVar1 = FUN_1800e0e08(uVar2,lVar4);
  if ((*(char *)(lVar4 + 0xd6e) != '\0') || (bVar1 != *(byte *)(lVar4 + 0xd6d))) {
    if ((bVar1 & 1) == 0) {
      *(undefined4 *)(lVar4 + 0x3c) = 0;
    }
    FUN_1800e0e78(plVar3,lVar4,0,0);
    *(byte *)(lVar4 + 0xd6d) = bVar1;
    *(undefined1 *)(lVar4 + 0xd6e) = 0;
    (**(code **)(*plVar3 + 0x70))(plVar3,lVar4);
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(plVar3 + 0xc4);
  return;
}

