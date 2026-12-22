/*
 * FUN_1000ad4c at 1000ad4c
 * undefined4 __thiscall FUN_1000ad4c(void * this, uint * param_1)
 * Address ranges: 1000ad4c-1000ae5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000ad4c(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar9 = (((param_1[10] << 8 | param_1[9]) << 6 | *param_1 & 3) << 2 |
           -(uint)(param_1[8] != 0) & 0x80 | -(uint)(param_1[7] != 0) & 0x40 |
           -(uint)(param_1[6] != 0) & 0x20 | -(uint)(param_1[2] != 0) & 0x10 | param_1[1] & 3) ^
          param_1[5];
  uVar3 = param_1[4] ^ param_1[3];
  uVar5 = 0;
  uVar4 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar8 = *(int *)this;
    uVar6 = *(uint *)((int)this + 8);
    do {
      uVar4 = uVar6 + uVar5 >> 1;
      iVar2 = uVar4 * 0x38;
      uVar1 = *(uint *)(iVar8 + 4 + iVar2);
      if ((uVar1 < uVar3) ||
         ((uVar7 = uVar4, uVar1 <= uVar3 && (*(uint *)(iVar8 + iVar2) <= uVar9)))) {
        uVar5 = *(uint *)(iVar8 + 4 + iVar2);
        if ((uVar3 < uVar5) || ((uVar3 <= uVar5 && (uVar9 <= *(uint *)(iVar8 + iVar2))))) break;
        uVar4 = uVar4 + 1;
        uVar5 = uVar4;
        uVar7 = uVar6;
      }
      uVar6 = uVar7;
    } while (uVar7 != uVar5);
  }
  iVar8 = uVar4 * 0x38;
  if (((uVar4 == *(uint *)((int)this + 8)) || (*(uint *)(iVar8 + *(int *)this) != uVar9)) ||
     (*(uint *)(iVar8 + 4 + *(int *)this) != uVar3)) {
    FUN_1000afc8(this,uVar4,uVar9,uVar3,param_1);
  }
  return *(undefined4 *)(iVar8 + 0x34 + *(int *)this);
}

