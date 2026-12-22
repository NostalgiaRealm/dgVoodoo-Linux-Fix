/*
 * FUN_18009ba78 at 18009ba78
 * undefined FUN_18009ba78(void)
 * Address ranges: 18009ba78-18009bbd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009ba78(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  
  local_b0 = 0;
  local_a0 = *(undefined8 *)(param_1 + 0x30);
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_6c = 0;
  uStack_98 = 0;
  lVar7 = *(longlong *)(param_1 + -0xb0) +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x10) * 0x1b00;
  local_a8 = *(undefined4 *)(param_1 + -0xe0);
  local_68 = 0xffffffff00000000;
  local_60 = 0xffffffff;
  uVar3 = FUN_1800e1368(*(longlong *)(param_1 + -0xb0),&local_b0);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar8 = *(undefined8 *)(param_1 + -0xb0);
  puVar1 = (undefined4 *)(lVar7 + 0x1bc0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar7 + 0x1e00) != '\0') {
    puVar4 = (undefined8 *)FUN_1800fe070(puVar1,0x20);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar4 != (undefined8 *)0x0) {
      FUN_180001330(lVar7 + 0x1c00);
      puVar4[1] = 0x20;
      puVar4[2] = uVar8;
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x37U & 0xfffffffffffffff8);
      puVar4[3] = uVar3;
      puVar4[4] = uVar6;
      *(undefined4 *)(puVar4 + 5) = param_2;
      *(undefined4 *)((longlong)puVar4 + 0x2c) = param_3;
      *puVar5 = 0;
      *puVar4 = FUN_18009bbd8;
      *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x1dfc) * 0x28 + 0x1c90) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar7 + 0x1e01) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar7 + 0x1c80));
        return;
      }
      goto LAB_18009bbb8;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  puVar4 = *(undefined8 **)(lVar7 + 0x1de0);
  *puVar4 = uVar8;
  puVar4[1] = uVar3;
  puVar4[2] = uVar6;
  *(undefined4 *)(puVar4 + 3) = param_2;
  *(undefined4 *)((longlong)puVar4 + 0x1c) = param_3;
  FUN_18009bbd8();
LAB_18009bbb8:
  *puVar1 = 0;
  return;
}

