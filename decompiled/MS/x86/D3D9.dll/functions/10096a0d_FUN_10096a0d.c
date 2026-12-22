/*
 * FUN_10096a0d at 10096a0d
 * undefined __thiscall FUN_10096a0d(void * this, int param_1, uint param_2, undefined4 * param_3, int param_4)
 * Address ranges: 10096a0d-10096b20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10096a0d(void *this,int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar1 = MXCSR;
  puVar8 = param_3;
  puVar9 = (undefined4 *)((int)this + param_2 * 0x10 + 0x6868);
  for (iVar3 = param_4 << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  MXCSR = 0x3fc0;
  if (*(char *)((int)this + 0x11) == '\0') {
    uVar2 = param_4 + param_2;
    puVar8 = (undefined4 *)((param_2 + 0xc13) * 0x10 + (int)this);
    for (iVar3 = param_4 << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *param_3;
      param_3 = param_3 + 1;
      puVar8 = puVar8 + 1;
    }
    if (param_1 != 0) {
      for (iVar3 = 0; *(short *)(param_1 + 0x1d0 + iVar3 * 2) != -1; iVar3 = iVar3 + 2) {
        uVar7 = (uint)*(ushort *)(param_1 + 0x1d0 + iVar3 * 2);
        uVar4 = (uint)*(ushort *)(param_1 + 0x1d2 + iVar3 * 2);
        if (uVar2 < uVar7) break;
        if (param_2 <= uVar4) {
          if (uVar7 < param_2) {
            uVar7 = param_2;
          }
          uVar5 = uVar2;
          if (uVar4 < uVar2) {
            uVar5 = uVar4;
          }
          puVar8 = (undefined4 *)((uVar7 + 0x1a) * 0x10 + *(int *)(param_1 + 8));
          puVar9 = (undefined4 *)((uVar7 + 0xc13) * 0x10 + (int)this);
          for (iVar6 = (uVar5 - uVar7) * 4; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
      }
    }
    iVar3 = (param_2 + 0xc13) * 0x10;
  }
  else {
    iVar3 = param_2 * 0x10 + 0x6868;
  }
  (**(code **)(**(int **)((int)this + 0x14) + 200))(param_2,param_4 + param_2,iVar3 + (int)this);
  MXCSR = uVar1;
  return;
}

