/*
 * FUN_180091778 at 180091778
 * undefined FUN_180091778(void)
 * Address ranges: 180091778-18009185b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180091778(longlong param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + -0xa8);
  FUN_180101a50(lVar4 + 0x12c0);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180101920(lVar4 + 0x12c0,8);
    pcVar1 = __imp_KERNEL32_dll_Sleep;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800015a0(lVar4 + 0x1300);
      puVar2[1] = 8;
      puVar2[2] = param_1 + -0x100;
      puVar3 = (undefined8 *)((longlong)puVar2 + 0x1fU & 0xfffffffffffffff8);
      *puVar3 = 0;
      *puVar2 = FUN_180091860;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      pcVar1 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *(undefined4 *)(lVar4 + 0x12c0) = 0;
        (*pcVar1)(*(undefined8 *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_180091844;
    }
    *(undefined4 *)(lVar4 + 0x12c0) = 0;
    (*pcVar1)(100);
    FUN_180101a50(lVar4 + 0x12c0);
  }
  **(longlong **)(lVar4 + 0x14e0) = param_1 + -0x100;
  FUN_180091860();
LAB_180091844:
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
  return;
}

