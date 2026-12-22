/*
 * FUN_180093228 at 180093228
 * undefined FUN_180093228(void)
 * Address ranges: 180093228-18009330b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180093228(longlong param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + -0xa8);
  puVar1 = (undefined4 *)(lVar5 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,8);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar5 + 0x1300);
      puVar3[1] = 8;
      puVar3[2] = param_1 + -0x100;
      puVar4 = (undefined8 *)((longlong)puVar3 + 0x1fU & 0xfffffffffffffff8);
      *puVar4 = 0;
      *puVar3 = FUN_180093310;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_1800932f4;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  **(longlong **)(lVar5 + 0x14e0) = param_1 + -0x100;
  FUN_180093310();
LAB_1800932f4:
  *puVar1 = 0;
  return;
}

