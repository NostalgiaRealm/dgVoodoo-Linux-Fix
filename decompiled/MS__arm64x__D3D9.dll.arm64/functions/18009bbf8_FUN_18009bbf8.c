/*
 * FUN_18009bbf8 at 18009bbf8
 * undefined FUN_18009bbf8(void)
 * Address ranges: 18009bbf8-18009bd4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009bbf8(longlong param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined2 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  
  local_a0 = 0;
  local_90 = *(undefined8 *)(param_1 + 0x30);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_5c = 0;
  uStack_88 = 0;
  lVar8 = *(longlong *)(param_1 + -0xb0) +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x10) * 0x1b00;
  local_98 = *(undefined4 *)(param_1 + -0xe0);
  local_58 = 0xffffffff00000000;
  local_50 = 0xffffffff;
  uVar3 = FUN_1800e1368(*(longlong *)(param_1 + -0xb0),&local_a0);
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  uVar6 = *(undefined8 *)(param_1 + -0xb0);
  puVar1 = (undefined4 *)(lVar8 + 0x1bc0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar8 + 0x1e00) != '\0') {
    puVar4 = (undefined8 *)FUN_1800fe070(puVar1,0x20);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar4 != (undefined8 *)0x0) {
      FUN_180001330(lVar8 + 0x1c00);
      puVar4[1] = 0x20;
      puVar4[2] = uVar6;
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x33U & 0xfffffffffffffff8);
      puVar4[3] = uVar3;
      puVar4[4] = uVar7;
      *(undefined1 *)(puVar4 + 5) = param_2;
      *puVar5 = 0;
      *puVar4 = FUN_18009bd50;
      *(undefined8 **)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0x1dfc) * 0x28 + 0x1c90) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar8 + 0x1e01) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar8 + 0x1c80));
        return;
      }
      goto LAB_18009bd30;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  puVar4 = *(undefined8 **)(lVar8 + 0x1de0);
  *puVar4 = uVar6;
  puVar4[1] = uVar3;
  puVar4[2] = uVar7;
  *(undefined1 *)(puVar4 + 3) = param_2;
  FUN_18009bd50();
LAB_18009bd30:
  *puVar1 = 0;
  return;
}

