/*
 * FUN_100968fa at 100968fa
 * undefined __thiscall FUN_100968fa(void * this, int param_1, uint param_2, undefined4 * param_3, int param_4)
 * Address ranges: 100968fa-10096a0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100968fa(void *this,int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  uVar1 = MXCSR;
  puVar7 = param_3;
  puVar9 = (undefined4 *)((int)this + param_2 * 0x10 + 0x52ac);
  for (iVar3 = param_4 << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  MXCSR = 0x3fc0;
  if (*(char *)((int)this + 0x11) == '\0') {
    uVar2 = param_4 + param_2;
    puVar7 = (undefined4 *)((param_2 + 0xb33) * 0x10 + (int)this);
    for (iVar3 = param_4 << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *param_3;
      param_3 = param_3 + 1;
      puVar7 = puVar7 + 1;
    }
    if (param_1 != 0) {
      for (iVar3 = 0; *(short *)(param_1 + 0xc + iVar3 * 2) != -1; iVar3 = iVar3 + 2) {
        uVar8 = (uint)*(ushort *)(param_1 + 0xc + iVar3 * 2);
        uVar4 = (uint)*(ushort *)(param_1 + 0xe + iVar3 * 2);
        if (uVar2 < uVar8) break;
        if (param_2 <= uVar4) {
          if (uVar8 < param_2) {
            uVar8 = param_2;
          }
          uVar5 = uVar2;
          if (uVar4 < uVar2) {
            uVar5 = uVar4;
          }
          puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + uVar8 * 0x10 + 0x414);
          puVar9 = (undefined4 *)((uVar8 + 0xb33) * 0x10 + (int)this);
          for (iVar6 = (uVar5 - uVar8) * 4; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
        }
      }
    }
    iVar3 = (param_2 + 0xb33) * 0x10;
  }
  else {
    iVar3 = param_2 * 0x10 + 0x52ac;
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0x98))(param_2,param_4 + param_2,iVar3 + (int)this);
  MXCSR = uVar1;
  return;
}

