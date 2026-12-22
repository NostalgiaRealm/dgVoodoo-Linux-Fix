/*
 * FUN_1800506d0 at 1800506d0
 * undefined FUN_1800506d0(void)
 * Address ranges: 1800506d0-1800507ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800506d0(longlong param_1,undefined4 param_2,undefined4 param_3,longlong param_4,
                  undefined1 param_5)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x20);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar3[1] = 0x20;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_3;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x33U & 0xfffffffffffffff8);
      puVar3[4] = param_4;
      *(undefined1 *)(puVar3 + 5) = param_5;
      *puVar5 = 0;
      *puVar3 = FUN_1800507f0;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_1800507d0;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_3;
  plVar4[2] = param_4;
  *(undefined1 *)(plVar4 + 3) = param_5;
  FUN_1800507f0();
LAB_1800507d0:
  *puVar1 = 0;
  return;
}

