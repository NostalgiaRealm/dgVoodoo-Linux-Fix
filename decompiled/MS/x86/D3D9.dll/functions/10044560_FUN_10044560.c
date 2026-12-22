/*
 * FUN_10044560 at 10044560
 * undefined __thiscall FUN_10044560(void * this, uint * param_1)
 * Address ranges: 10044560-100445d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10044560(void *this,uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = *param_1;
  uVar7 = FUN_100447d0(this,uVar9,(int)uVar9 >> 0x1f);
  uVar8 = *(uint *)((int)this + 8);
  if (uVar7 != uVar8) {
    if ((*(uint *)(*(int *)((int)this + 4) + uVar7 * 0x18) == uVar9) &&
       (*(uint *)(*(int *)((int)this + 4) + 4 + uVar7 * 0x18) == (int)uVar9 >> 0x1f)) {
      uVar9 = uVar7 + 1;
      if (uVar7 + 1 < uVar8) {
        do {
          iVar3 = *(int *)((int)this + 4);
          uVar7 = uVar9 + 1;
          puVar1 = (undefined4 *)(iVar3 + uVar9 * 0x18);
          uVar4 = puVar1[1];
          uVar5 = puVar1[2];
          uVar6 = puVar1[3];
          puVar2 = (undefined4 *)(iVar3 + -0x18 + uVar9 * 0x18);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar2[2] = uVar5;
          puVar2[3] = uVar6;
          *(undefined8 *)(iVar3 + -8 + uVar9 * 0x18) = *(undefined8 *)(iVar3 + 0x10 + uVar9 * 0x18);
          uVar8 = *(uint *)((int)this + 8);
          uVar9 = uVar7;
        } while (uVar7 < uVar8);
      }
      *(uint *)((int)this + 8) = uVar8 - 1;
    }
  }
  return;
}

