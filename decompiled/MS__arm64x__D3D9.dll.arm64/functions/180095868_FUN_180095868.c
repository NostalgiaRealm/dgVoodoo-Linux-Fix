/*
 * FUN_180095868 at 180095868
 * undefined FUN_180095868(void)
 * Address ranges: 180095868-18009596f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180095868(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (*(longlong *)(param_1 + -0xf0) == 0) {
    return;
  }
  lVar3 = *(longlong *)(param_1 + -0xa8);
  FUN_180101a50(lVar3 + 0x12c0);
  if (*(char *)(lVar3 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180101920(lVar3 + 0x12c0,0x410);
    pcVar1 = __imp_KERNEL32_dll_Sleep;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800015a0(lVar3 + 0x1300);
      puVar2[1] = 0x410;
      uVar4 = (longlong)puVar2 + 0x27U & 0xfffffffffffffff8;
      puVar2[2] = uVar4;
      puVar2[3] = param_1 + -0x100;
      thunk_FUN_180001218(uVar4,param_2,0x400);
      *(undefined8 *)(uVar4 + 0x400) = 0;
      *puVar2 = FUN_180095970;
      *(undefined8 **)(lVar3 + (ulonglong)*(uint *)(lVar3 + 0x14fc) * 0x28 + 0x1390) =
           (undefined8 *)(uVar4 + 0x400);
      pcVar1 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar3 + 0x1501) != '\0') {
        *(undefined4 *)(lVar3 + 0x12c0) = 0;
        (*pcVar1)(*(undefined8 *)(lVar3 + 0x1380));
        return;
      }
      goto LAB_180095958;
    }
    *(undefined4 *)(lVar3 + 0x12c0) = 0;
    (*pcVar1)(100);
    FUN_180101a50(lVar3 + 0x12c0);
  }
  puVar2 = *(undefined8 **)(lVar3 + 0x14e0);
  *puVar2 = param_2;
  puVar2[1] = param_1 + -0x100;
  FUN_180095970();
LAB_180095958:
  *(undefined4 *)(lVar3 + 0x12c0) = 0;
  return;
}

