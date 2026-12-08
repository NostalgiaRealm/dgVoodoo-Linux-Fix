/*
 * FUN_1801b1380 at 1801b1380
 * undefined FUN_1801b1380(void)
 * Address ranges: 1801b1380-1801b14ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b1380(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined2 local_54;
  undefined8 local_50;
  undefined4 local_48;
  
  local_98 = 0;
  local_88 = *(undefined8 *)(param_1 + 0x30);
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_54 = 0;
  uStack_80 = 0;
  lVar6 = *(longlong *)(param_1 + -0xb0) +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x10) * 0x1b00;
  local_90 = *(undefined4 *)(param_1 + -0xe0);
  local_50 = 0xffffffff00000000;
  local_48 = 0xffffffff;
  uVar1 = FUN_180202850(*(longlong *)(param_1 + -0xb0),&local_98);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + -0xb0);
  FUN_180221b30(lVar6 + 0x1bc0);
  if (*(char *)(lVar6 + 0x1e00) != '\0') {
    puVar2 = (undefined8 *)FUN_180221b90(lVar6 + 0x1bc0,0x20);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1801042e0(lVar6 + 0x1c00);
      puVar2[1] = 0x20;
      puVar2[2] = uVar4;
      puVar2[3] = uVar1;
      puVar2[4] = uVar5;
      puVar3 = (undefined8 *)((longlong)puVar2 + 0x37U & 0xfffffffffffffff8);
      *(undefined4 *)(puVar2 + 5) = param_2;
      *(undefined4 *)((longlong)puVar2 + 0x2c) = param_3;
      DataMemoryBarrier(2,3);
      *puVar3 = 0;
      *puVar2 = FUN_1801b14f8;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x1dfc) * 0x28 + 0x1c90) = puVar3;
      if (*(char *)(lVar6 + 0x1e01) != '\0') {
        FUN_180221e90(lVar6 + 0x1bc0);
        thunk_FUN_180223b54(*(undefined8 *)(lVar6 + 0x1c80));
        return;
      }
      goto LAB_1801b14d0;
    }
    FUN_180221e90(lVar6 + 0x1bc0);
    thunk_FUN_180223aa0(100);
    FUN_180221b30(lVar6 + 0x1bc0);
  }
  puVar2 = *(undefined8 **)(lVar6 + 0x1de0);
  *puVar2 = uVar4;
  puVar2[1] = uVar1;
  puVar2[2] = uVar5;
  *(undefined4 *)(puVar2 + 3) = param_2;
  *(undefined4 *)((longlong)puVar2 + 0x1c) = param_3;
  FUN_1801b14f8();
LAB_1801b14d0:
  FUN_180221e90(lVar6 + 0x1bc0);
  return;
}

