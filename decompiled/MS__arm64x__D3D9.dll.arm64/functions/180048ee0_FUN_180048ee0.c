/*
 * FUN_180048ee0 at 180048ee0
 * undefined FUN_180048ee0(void)
 * Address ranges: 180048ee0-180048fe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048ee0(undefined4 param_1,longlong param_2,undefined1 param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_2 + 0xf6e0);
  FUN_180101a50(lVar5 + 0x12c0);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180101920(lVar5 + 0x12c0,0x10);
    pcVar1 = __imp_KERNEL32_dll_Sleep;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800015a0(lVar5 + 0x1300);
      puVar2[1] = 0x10;
      puVar2[2] = param_2;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
      *(undefined4 *)(puVar2 + 3) = param_1;
      *(undefined1 *)((longlong)puVar2 + 0x1c) = param_3;
      *puVar4 = 0;
      *puVar2 = FUN_180048fe8;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      pcVar1 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *(undefined4 *)(lVar5 + 0x12c0) = 0;
        (*pcVar1)(*(undefined8 *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_180048fcc;
    }
    *(undefined4 *)(lVar5 + 0x12c0) = 0;
    (*pcVar1)(100);
    FUN_180101a50(lVar5 + 0x12c0);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *(undefined4 *)(plVar3 + 1) = param_1;
  *plVar3 = param_2;
  *(undefined1 *)((longlong)plVar3 + 0xc) = param_3;
  FUN_180048fe8();
LAB_180048fcc:
  *(undefined4 *)(lVar5 + 0x12c0) = 0;
  return;
}

