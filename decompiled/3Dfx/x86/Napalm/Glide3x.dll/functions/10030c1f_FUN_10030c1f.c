/*
 * FUN_10030c1f at 10030c1f
 * undefined1 __thiscall FUN_10030c1f(void * this, byte * param_1, uint param_2)
 * Address ranges: 10030c1f-10030ce2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10030c1f(void *this,byte *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  bool bVar9;
  
  uVar2 = FUN_10030e00(this,(undefined4 *)(param_1 + *(int *)((int)this + 0x34)),param_2);
  uVar8 = uVar2 != 0xffffffff;
  if ((bool)uVar8) {
    iVar7 = *(int *)((int)this + 0x54) * 0x1c +
            *(int *)(*(int *)((int)this + 0x50) * 0x10 + 4 + *(int *)((int)this + 0x5c));
    uVar3 = 0;
    bVar9 = *(int *)(iVar7 + 8) == 0;
    if (*(int *)(iVar7 + 8) != 0) {
      do {
        pbVar5 = (byte *)(*(int *)(*(int *)(iVar7 + 4) + uVar3 * 4) + *(int *)((int)this + 0x44));
        param_1 = (byte *)(uVar2 + *(int *)((int)this + 0x44));
        do {
          bVar1 = *pbVar5;
          bVar9 = bVar1 < *param_1;
          if (bVar1 != *param_1) {
LAB_10030ca7:
            uVar6 = -(uint)bVar9 | 1;
            goto LAB_10030cac;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar9 = bVar1 < param_1[1];
          if (bVar1 != param_1[1]) goto LAB_10030ca7;
          param_1 = param_1 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_10030cac:
        if (uVar6 == 0) {
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (-1 - param_2);
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(iVar7 + 8));
      bVar9 = uVar3 == *(uint *)(iVar7 + 8);
    }
    if (bVar9) {
      param_2 = uVar2;
      uVar4 = FUN_1002f830((void *)(iVar7 + 4),&param_2);
      uVar8 = (undefined1)uVar4;
    }
  }
  return uVar8;
}

