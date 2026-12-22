/*
 * FUN_180096be0 at 180096be0
 * undefined FUN_180096be0(void)
 * Address ranges: 180096be0-180096cef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180096be0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if ((*(int *)(param_1 + -0xd4) - 0x24U & 0xfffffffa) == 0) {
    return;
  }
  lVar6 = *(longlong *)(param_1 + -0xa8);
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x10);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar3[1] = 0x10;
      puVar3[2] = param_1 + -0x100;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x27U & 0xfffffffffffffff8);
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_3;
      *puVar5 = 0;
      *puVar3 = FUN_180096cf0;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_180096cd4;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1 + -0x100;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_3;
  FUN_180096cf0();
LAB_180096cd4:
  *puVar1 = 0;
  return;
}

