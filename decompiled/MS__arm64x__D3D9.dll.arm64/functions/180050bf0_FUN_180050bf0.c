/*
 * FUN_180050bf0 at 180050bf0
 * undefined FUN_180050bf0(void)
 * Address ranges: 180050bf0-180050ce3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050bf0(longlong param_1,undefined4 param_2)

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
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x10);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar3[1] = 0x10;
      puVar3[2] = param_1;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x23U & 0xfffffffffffffff8);
      *(undefined4 *)(puVar3 + 3) = param_2;
      *puVar5 = 0;
      *puVar3 = FUN_180050ce8;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_180050ccc;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  FUN_180050ce8();
LAB_180050ccc:
  *puVar1 = 0;
  return;
}

