/*
 * FUN_10096b21 at 10096b21
 * undefined __thiscall FUN_10096b21(void * this, int param_1, uint param_2, undefined4 * param_3, int param_4)
 * Address ranges: 10096b21-10096c17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10096b21(void *this,int param_1,uint param_2,undefined4 *param_3,int param_4)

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
  MXCSR = 0x3fc0;
  puVar7 = param_3;
  puVar9 = (undefined4 *)((int)this + (param_2 + 0x1a0a) * 4);
  for (iVar3 = param_4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  if (*(char *)((int)this + 0x11) == '\0') {
    puVar7 = (undefined4 *)((int)this + (param_2 + 0x308c) * 4);
    for (iVar3 = param_4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *param_3;
      param_3 = param_3 + 1;
      puVar7 = puVar7 + 1;
    }
    uVar2 = param_4 + param_2;
    if (param_1 != 0) {
      for (iVar3 = 0; *(short *)(param_1 + 500 + iVar3 * 2) != -1; iVar3 = iVar3 + 2) {
        uVar8 = (uint)*(ushort *)(param_1 + 500 + iVar3 * 2);
        uVar4 = (uint)*(ushort *)(param_1 + 0x1f6 + iVar3 * 2);
        if (uVar2 < uVar8) break;
        if (param_2 <= uVar4) {
          if (uVar8 < param_2) {
            uVar8 = param_2;
          }
          uVar5 = uVar2;
          if (uVar4 < uVar2) {
            uVar5 = uVar4;
          }
          puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + 0x2b0 + uVar8 * 4);
          puVar9 = (undefined4 *)((int)this + (uVar8 + 0x308c) * 4);
          for (iVar6 = uVar5 - uVar8; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
        }
      }
    }
    iVar3 = param_2 + 0x308c;
  }
  else {
    iVar3 = param_2 + 0x1a0a;
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0xcc))
            (param_2,param_4 + param_2,(void *)((int)this + iVar3 * 4));
  MXCSR = uVar1;
  return;
}

