/*
 * FUN_18008d980 at 18008d980
 * undefined FUN_18008d980(void)
 * Address ranges: 18008d980-18008dad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18008d980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             longlong param_5,undefined4 param_6,undefined4 param_7,longlong param_8,
             undefined4 param_9)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_5 + 0x1cf18);
  FUN_180101a50(lVar5 + 0x12c0);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180101920(lVar5 + 0x12c0,0x30);
    pcVar1 = __imp_KERNEL32_dll_Sleep;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800015a0(lVar5 + 0x1300);
      puVar2[1] = 0x30;
      puVar2[2] = param_5;
      *(undefined4 *)(puVar2 + 3) = param_6;
      *(undefined4 *)((longlong)puVar2 + 0x1c) = param_7;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x43U & 0xfffffffffffffff8);
      puVar2[4] = param_8;
      *(undefined4 *)(puVar2 + 5) = param_9;
      *(undefined4 *)((longlong)puVar2 + 0x2c) = param_1;
      *(undefined4 *)(puVar2 + 6) = param_2;
      *(undefined4 *)((longlong)puVar2 + 0x34) = param_3;
      *(undefined4 *)(puVar2 + 7) = param_4;
      *puVar4 = 0;
      *puVar2 = FUN_18008dad8;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      pcVar1 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *(undefined4 *)(lVar5 + 0x12c0) = 0;
        (*pcVar1)(*(undefined8 *)(lVar5 + 0x1380));
        return 1;
      }
      goto LAB_18008daa8;
    }
    *(undefined4 *)(lVar5 + 0x12c0) = 0;
    (*pcVar1)(100);
    FUN_180101a50(lVar5 + 0x12c0);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_5;
  *(undefined4 *)(plVar3 + 1) = param_6;
  *(undefined4 *)((longlong)plVar3 + 0xc) = param_7;
  plVar3[2] = param_8;
  *(undefined4 *)(plVar3 + 3) = param_9;
  *(undefined4 *)((longlong)plVar3 + 0x1c) = param_1;
  *(undefined4 *)(plVar3 + 4) = param_2;
  *(undefined4 *)((longlong)plVar3 + 0x24) = param_3;
  *(undefined4 *)(plVar3 + 5) = param_4;
  FUN_18008dad8();
LAB_18008daa8:
  *(undefined4 *)(lVar5 + 0x12c0) = 0;
  return 1;
}

