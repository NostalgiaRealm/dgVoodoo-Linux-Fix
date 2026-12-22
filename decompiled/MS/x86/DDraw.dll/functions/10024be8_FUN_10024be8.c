/*
 * FUN_10024be8 at 10024be8
 * undefined __thiscall FUN_10024be8(void * this, uint param_1, uint param_2)
 * Address ranges: 10024be8-10024c6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10024be8(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x11c) * 0xa4;
  if (((*(int *)(&DAT_1006a4e4 + iVar4) == 0) || (*(uint *)(&DAT_1006a4ec + iVar4) < param_1)) ||
     (*(uint *)(&DAT_1006a4f4 + iVar4) < param_2)) {
    FUN_10024c70(this,0);
    uVar3 = *(uint *)(&DAT_1006a4ec + iVar4);
    if (*(uint *)(&DAT_1006a4ec + iVar4) < param_1) {
      uVar3 = param_1;
    }
    *(uint *)(&DAT_1006a4ec + iVar4) = uVar3;
    uVar1 = *(uint *)(&DAT_1006a4f4 + iVar4);
    if (*(uint *)(&DAT_1006a4f4 + iVar4) < param_2) {
      uVar1 = param_2;
    }
    *(uint *)(&DAT_1006a4f4 + iVar4) = uVar1;
    uVar2 = (**(code **)(**(int **)((int)this + 0x118) + 0x2c))(uVar3,uVar1,6,1,0,1);
    *(undefined4 *)(&DAT_1006a4e4 + iVar4) = uVar2;
  }
  return;
}

