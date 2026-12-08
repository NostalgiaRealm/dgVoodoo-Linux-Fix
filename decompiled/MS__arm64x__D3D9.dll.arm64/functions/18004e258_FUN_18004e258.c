/*
 * FUN_18004e258 at 18004e258
 * undefined FUN_18004e258(void)
 * Address ranges: 18004e258-18004e33b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e258(longlong param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 8);
  FUN_180101a50(lVar4 + 0x12c0);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180101920(lVar4 + 0x12c0,8);
    pcVar1 = __imp_KERNEL32_dll_Sleep;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800015a0(lVar4 + 0x1300);
      puVar2[1] = 8;
      puVar2[2] = param_1;
      puVar3 = (undefined8 *)((longlong)puVar2 + 0x1fU & 0xfffffffffffffff8);
      *puVar3 = 0;
      *puVar2 = FUN_18004e340;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      pcVar1 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *(undefined4 *)(lVar4 + 0x12c0) = 0;
        (*pcVar1)(*(undefined8 *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18004e324;
    }
    *(undefined4 *)(lVar4 + 0x12c0) = 0;
    (*pcVar1)(100);
    FUN_180101a50(lVar4 + 0x12c0);
  }
  **(longlong **)(lVar4 + 0x14e0) = param_1;
  FUN_18004e340();
LAB_18004e324:
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
  return;
}

