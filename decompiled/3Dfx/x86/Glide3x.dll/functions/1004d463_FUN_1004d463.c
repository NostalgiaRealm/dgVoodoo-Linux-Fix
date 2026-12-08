/*
 * FUN_1004d463 at 1004d463
 * uint __thiscall FUN_1004d463(void * this, int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1004d463-1004d527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1004d463(void *this,int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar3 = param_2;
  uVar5 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  if ((param_2 < 2) &&
     (uVar5 = FUN_10046cd0(*(void **)((int)this + 4),param_1,param_2 + 1), (char)uVar5 != '\0')) {
    iVar1 = *(int *)((int)this + 4);
    iVar8 = *(int *)(param_1 + 8) * 0x1700;
    *param_3 = *(undefined4 *)(param_1 + 0xd7c + uVar3 * 4);
    piVar6 = FUN_1003f2c8(*(void **)(iVar8 + 0x1cd8 + iVar1),(int *)&param_2,
                          *(uint *)(param_1 + 0xd84),uVar3);
    iVar2 = param_1;
    param_3[2] = *piVar6;
    piVar6 = FUN_1003f2c8(*(void **)(iVar8 + 0x1cdc + iVar1),&param_1,*(uint *)(param_1 + 0xd88),
                          uVar3);
    puVar4 = param_3;
    param_3[3] = *piVar6;
    uVar7 = FUN_1003c5e8(*(void **)(*(int *)((int)this + 4) + 0x176c0));
    puVar4[1] = uVar7;
    uVar7 = *(undefined4 *)(&DAT_10054c88 + *(int *)(iVar2 + 0x2c) * 4);
    puVar4[4] = uVar7;
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

