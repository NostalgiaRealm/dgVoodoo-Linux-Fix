/*
 * FUN_18009bdd8 at 18009bdd8
 * undefined FUN_18009bdd8(void)
 * Address ranges: 18009bdd8-18009becf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009bdd8(longlong param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x1cf60) +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x18) + 0x68) * 0x1b00;
  puVar1 = (undefined4 *)(lVar5 + 0x1bc0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar5 + 0x1e00) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,8);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar5 + 0x1c00);
      puVar3[1] = 8;
      puVar3[2] = param_1 + -0x20;
      puVar4 = (undefined8 *)((longlong)puVar3 + 0x1fU & 0xfffffffffffffff8);
      *puVar4 = 0;
      *puVar3 = FUN_18009bed0;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x1dfc) * 0x28 + 0x1c90) = puVar4;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar5 + 0x1e01) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar5 + 0x1c80));
        return;
      }
      goto LAB_18009beb8;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  **(longlong **)(lVar5 + 0x1de0) = param_1 + -0x20;
  FUN_18009bed0();
LAB_18009beb8:
  *puVar1 = 0;
  return;
}

