/*
 * FUN_1000137c at 1000137c
 * byte __thiscall FUN_1000137c(void * this, undefined4 * param_1)
 * Address ranges: 1000137c-100014cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __thiscall FUN_1000137c(void *this,undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  puVar2 = param_1;
  piVar1 = DAT_100e0a74;
  param_1 = (undefined4 *)&DAT_01000000;
  puVar9 = param_1;
  param_1._3_1_ = 1;
  bVar4 = param_1._3_1_;
  param_1._3_1_ = 1;
  uVar5 = (**(code **)(*DAT_100e0a74 + 0x28))(&DAT_100d22e0);
  bVar3 = param_1._3_1_;
  if (uVar5 != 0) {
    iVar6 = (**(code **)*puVar2)();
    uVar10 = 0;
    param_1 = puVar9;
    bVar3 = bVar4;
    if (iVar6 == 0) {
      puVar7 = puVar2 + -7;
      if (puVar2 == (undefined4 *)0x0) {
        puVar7 = (uint *)&DAT_00000054;
      }
      if ((*puVar7 & 0x203) == 0) {
        for (; bVar3 = param_1._3_1_, uVar10 < uVar5; uVar10 = uVar10 + 1) {
          puVar9 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))(&DAT_100d22e0,uVar10);
          if (puVar9 != (undefined4 *)0x0) {
            bVar4 = (**(code **)*puVar9)
                              (-(uint)(*(int *)((int)this + 0xd90) != 0) &
                               *(int *)((int)this + 0xd90) + 0x60U,puVar2);
            param_1 = (undefined4 *)((uint)(param_1._3_1_ & bVar4) << 0x18);
          }
        }
      }
    }
    else if (iVar6 == 1) {
      puVar7 = puVar2 + -7;
      if (puVar2 == (undefined4 *)0x0) {
        puVar7 = (uint *)&DAT_00000054;
      }
      if ((*puVar7 & 0x203) == 0) {
        for (; bVar3 = param_1._3_1_, uVar10 < uVar5; uVar10 = uVar10 + 1) {
          piVar8 = (int *)(**(code **)(*piVar1 + 0x2c))(&DAT_100d22e0,uVar10);
          if (piVar8 != (int *)0x0) {
            bVar4 = (**(code **)(*piVar8 + 4))
                              (-(uint)(*(int *)((int)this + 0xd90) != 0) &
                               *(int *)((int)this + 0xd90) + 0x60U,puVar2);
            param_1 = (undefined4 *)((uint)(param_1._3_1_ & bVar4) << 0x18);
          }
        }
      }
    }
    else if (iVar6 == 2) {
      puVar7 = puVar2 + -7;
      if (puVar2 == (undefined4 *)0x0) {
        puVar7 = (uint *)&DAT_000000a4;
      }
      if ((*puVar7 & 0x200) == 0) {
        for (; bVar3 = param_1._3_1_, uVar10 < uVar5; uVar10 = uVar10 + 1) {
          piVar8 = (int *)(**(code **)(*piVar1 + 0x2c))(&DAT_100d22e0,uVar10);
          if (piVar8 != (int *)0x0) {
            bVar4 = (**(code **)(*piVar8 + 8))
                              (-(uint)(*(int *)((int)this + 0xd90) != 0) &
                               *(int *)((int)this + 0xd90) + 0x60U,puVar2);
            param_1 = (undefined4 *)((uint)(param_1._3_1_ & bVar4) << 0x18);
          }
        }
      }
    }
  }
  param_1._3_1_ = bVar3;
  return param_1._3_1_;
}

