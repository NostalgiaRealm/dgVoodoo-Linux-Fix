/*
 * FUN_18008f210 at 18008f210
 * undefined FUN_18008f210(void)
 * Address ranges: 18008f210-18008f363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18008f210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             longlong param_5,undefined4 param_6,undefined4 param_7,longlong param_8,
             undefined4 param_9)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_5 + 0x1cf68);
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x30);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar3[1] = 0x30;
      puVar3[2] = param_5;
      *(undefined4 *)(puVar3 + 3) = param_6;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_7;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x43U & 0xfffffffffffffff8);
      puVar3[4] = param_8;
      *(undefined4 *)(puVar3 + 5) = param_9;
      *(undefined4 *)((longlong)puVar3 + 0x2c) = param_1;
      *(undefined4 *)(puVar3 + 6) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x34) = param_3;
      *(undefined4 *)(puVar3 + 7) = param_4;
      *puVar5 = 0;
      *puVar3 = FUN_18008f368;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return 1;
      }
      goto LAB_18008f338;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_5;
  *(undefined4 *)(plVar4 + 1) = param_6;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_7;
  plVar4[2] = param_8;
  *(undefined4 *)(plVar4 + 3) = param_9;
  *(undefined4 *)((longlong)plVar4 + 0x1c) = param_1;
  *(undefined4 *)(plVar4 + 4) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0x24) = param_3;
  *(undefined4 *)(plVar4 + 5) = param_4;
  FUN_18008f368();
LAB_18008f338:
  *puVar1 = 0;
  return 1;
}

