/*
 * FUN_1800476d0 at 1800476d0
 * undefined FUN_1800476d0(void)
 * Address ranges: 1800476d0-1800477cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800476d0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0xf6e0);
  FUN_180101a50(lVar5 + 0x12c0);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180101920(lVar5 + 0x12c0,0x10);
    pcVar1 = __imp_KERNEL32_dll_Sleep;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800015a0(lVar5 + 0x1300);
      puVar2[1] = 0x10;
      puVar2[2] = param_1;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
      *(undefined4 *)(puVar2 + 3) = param_2;
      *(undefined4 *)((longlong)puVar2 + 0x1c) = param_3;
      *puVar4 = 0;
      *puVar2 = FUN_1800477d0;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      pcVar1 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *(undefined4 *)(lVar5 + 0x12c0) = 0;
        (*pcVar1)(*(undefined8 *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_1800477b4;
    }
    *(undefined4 *)(lVar5 + 0x12c0) = 0;
    (*pcVar1)(100);
    FUN_180101a50(lVar5 + 0x12c0);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  *(undefined4 *)(plVar3 + 1) = param_2;
  *(undefined4 *)((longlong)plVar3 + 0xc) = param_3;
  FUN_1800477d0();
LAB_1800477b4:
  *(undefined4 *)(lVar5 + 0x12c0) = 0;
  return;
}

