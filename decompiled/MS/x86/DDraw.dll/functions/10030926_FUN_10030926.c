/*
 * FUN_10030926 at 10030926
 * undefined4 __thiscall FUN_10030926(void * this, int param_1)
 * Address ranges: 10030926-10030a92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10030926(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined3 uVar3;
  byte bVar4;
  byte bVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  uint local_14;
  undefined4 *puVar8;
  
  uVar12 = FUN_1002b4d1(param_1);
  puVar6 = (undefined4 *)uVar12;
  uVar7 = *(uint *)((int)((ulonglong)uVar12 >> 0x20) + 0x1b8) >> 0xc;
  (**(code **)*puVar6)();
  bVar4 = FUN_10030720(this,(int)puVar6);
  puVar8 = (undefined4 *)CONCAT31(extraout_var,bVar4);
  puVar2 = puVar6;
  do {
    if (bVar4 == 0) {
LAB_10030a8a:
      return CONCAT31((int3)((uint)puVar8 >> 8),bVar4);
    }
    if (puVar2 == (undefined4 *)0x0) {
      if ((uVar7 & 1) != 0) {
        piVar10 = DAT_1006c238;
        for (iVar1 = puVar6[0x44]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x110)) {
          *(undefined4 *)(*(int *)(iVar1 + 4) + 0x50) = *(undefined4 *)(puVar6[1] + 0x50);
          piVar11 = (int *)0x0;
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 0x24))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),iVar1);
            piVar11 = DAT_1006c238;
          }
          piVar10 = piVar11;
        }
        local_14 = 0;
        do {
          for (iVar1 = puVar6[local_14 + 0x48]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x110)) {
            *(undefined4 *)(*(int *)(iVar1 + 4) + 0x50) = *(undefined4 *)(puVar6[1] + 0x50);
            piVar11 = (int *)0x0;
            if (piVar10 != (int *)0x0) {
              (**(code **)(*piVar10 + 0x24))
                        (*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),iVar1);
              piVar11 = DAT_1006c238;
            }
            piVar10 = piVar11;
          }
          local_14 = local_14 + 1;
          puVar8 = puVar6;
        } while (local_14 < 5);
      }
      goto LAB_10030a8a;
    }
    if ((uVar7 & 1) == 0) {
      bVar4 = FUN_10030720(this,(int)puVar2);
    }
    if (puVar2[0x46] != 0) {
      bVar5 = FUN_10030720(this,puVar2[0x46]);
      bVar4 = bVar4 & bVar5;
    }
    uVar9 = 0;
    do {
      uVar3 = 0;
      if (puVar2[uVar9 + 0x48] != 0) {
        iVar1 = *(int *)(puVar2[uVar9 + 0x48] + 0x118);
        uVar3 = 0;
        if (iVar1 != 0) {
          bVar5 = FUN_10030720(this,iVar1);
          bVar4 = bVar4 & bVar5;
          uVar3 = extraout_var_00;
        }
      }
      uVar9 = uVar9 + 1;
      puVar8 = (undefined4 *)CONCAT31(uVar3,bVar4);
    } while (uVar9 < 5);
    puVar2 = (undefined4 *)puVar2[0x44];
  } while( true );
}

