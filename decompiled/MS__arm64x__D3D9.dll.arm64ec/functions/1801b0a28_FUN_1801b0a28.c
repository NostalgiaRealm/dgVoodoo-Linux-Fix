/*
 * FUN_1801b0a28 at 1801b0a28
 * undefined FUN_1801b0a28(void)
 * Address ranges: 1801b0a28-1801b0baf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b0a28(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  code *extraout_x11;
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
  
  local_90 = *(undefined8 *)(param_1 + 0x30);
  local_a0 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_88 = 0;
  local_5c = 0;
  lVar8 = *(longlong *)(param_1 + -0xb0) +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x10) * 0x1b00;
  local_98 = *(undefined4 *)(param_1 + -0xe0);
  local_58 = 0xffffffff00000000;
  local_50 = 0xffffffff;
  uVar3 = FUN_1801fb220(*(longlong *)(param_1 + -0xb0),&local_a0);
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  uVar6 = *(undefined8 *)(param_1 + -0xb0);
  lVar1 = lVar8 + 0x1bc0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar8 + 0x1e00) != '\0') {
    puVar4 = (undefined8 *)FUN_18021af80(lVar1,0x20);
    if (puVar4 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar8 + 0x1c00);
      puVar4[1] = 0x20;
      puVar4[2] = uVar6;
      puVar4[3] = uVar3;
      puVar4[4] = uVar7;
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x37U & 0xfffffffffffffff8);
      *(undefined4 *)(puVar4 + 5) = param_2;
      *(undefined4 *)((longlong)puVar4 + 0x2c) = param_3;
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar4 = &LAB_1801b0bb8;
      *(undefined8 **)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0x1dfc) * 0x28 + 0x1c90) = puVar5;
      if (*(char *)(lVar8 + 0x1e01) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar8 + 0x1c80));
        return;
      }
      goto LAB_1801b0b90;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  puVar4 = *(undefined8 **)(lVar8 + 0x1de0);
  *puVar4 = uVar6;
  puVar4[1] = uVar3;
  puVar4[2] = uVar7;
  *(undefined4 *)(puVar4 + 3) = param_2;
  *(undefined4 *)((longlong)puVar4 + 0x1c) = param_3;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_1801b0b90:
  FUN_18021b280(lVar1);
  return;
}

