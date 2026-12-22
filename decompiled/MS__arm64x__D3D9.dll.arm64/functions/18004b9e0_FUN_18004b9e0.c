/*
 * FUN_18004b9e0 at 18004b9e0
 * undefined FUN_18004b9e0(void)
 * Address ranges: 18004b9e0-18004bb33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b9e0(longlong param_1,uint param_2,undefined4 param_3,longlong param_4,
                  undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (0xf < param_2) {
    return;
  }
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x28);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar3[1] = 0x28;
      puVar3[2] = param_1;
      *(uint *)(puVar3 + 3) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_3;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x3fU & 0xfffffffffffffff8);
      puVar3[4] = param_4;
      *(undefined4 *)(puVar3 + 5) = param_5;
      *(undefined4 *)((longlong)puVar3 + 0x2c) = param_6;
      *(undefined1 *)(puVar3 + 6) = param_7;
      *(undefined1 *)((longlong)puVar3 + 0x34) = param_8;
      *puVar5 = 0;
      *puVar3 = FUN_18004bb38;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18004bb14;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(uint *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_3;
  plVar4[2] = param_4;
  *(undefined4 *)(plVar4 + 3) = param_5;
  *(undefined4 *)((longlong)plVar4 + 0x1c) = param_6;
  *(undefined1 *)(plVar4 + 4) = param_7;
  *(undefined1 *)((longlong)plVar4 + 0x24) = param_8;
  FUN_18004bb38();
LAB_18004bb14:
  *puVar1 = 0;
  return;
}

