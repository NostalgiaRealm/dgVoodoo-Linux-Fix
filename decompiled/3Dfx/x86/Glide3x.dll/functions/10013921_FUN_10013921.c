/*
 * FUN_10013921 at 10013921
 * undefined4 __thiscall FUN_10013921(void * this, int * param_1, int * param_2)
 * Address ranges: 10013921-10013a7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10013921(void *this,int *param_1,int *param_2)

{
  int *this_00;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  this_00 = (int *)((int)this + 0x140);
  FUN_100537af(this_00,0,0x7e0);
  iVar4 = 0;
  iVar5 = 7;
  do {
    *(undefined4 *)((int)this + iVar4 + 0x1e4) =
         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3300);
    *(int *)((int)this + iVar4 + 0x1e8) =
         *(int *)(*(int *)((int)this + 0x138) + 0x3300) + 0x6c0 +
         *(int *)(*(int *)((int)this + 0x138) + 0x3304) * 0x1700;
    *(undefined4 *)((int)this_00 + iVar4) = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3304);
    iVar4 = iVar4 + 0x120;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar1 = FUN_1001b6ca(this_00,param_1,'\0');
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_1001b6ca((void *)((int)this + 0x260),param_1,'\0');
    if ((char)uVar2 != '\0') {
      bVar6 = *(int *)(*(int *)((int)this + 0x138) + 0xcc) == 2;
      if (bVar6) {
        param_1 = param_2;
      }
      uVar2 = FUN_1001b6ca((void *)((int)this + 0x380),param_1,bVar6);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_10011a03((int)this);
        if ((char)uVar2 != '\0') {
          iVar4 = *(int *)((int)this + 0x138);
          puVar3 = FUN_1003bff5(-(uint)(*(int *)(iVar4 + 0x3300) != 0) &
                                *(int *)(iVar4 + 0x3300) + 0x520U,*(undefined4 *)(iVar4 + 0x3304),
                                *(int *)(iVar4 + 0x3308) + 0x13b0,0x4000,0);
          *(undefined4 **)((int)this + 0x988) = puVar3;
          if (puVar3 != (undefined4 *)0x0) {
            *(undefined4 *)((int)this + 0x98c) = 0;
            DAT_1005b82c = this;
            return CONCAT31((int3)((uint)puVar3 >> 8),1);
          }
          FUN_10011a4f((int)this);
        }
        FUN_1001b826((void *)((int)this + 0x380));
      }
      FUN_1001b826((void *)((int)this + 0x260));
    }
    uVar1 = FUN_1001b826(this_00);
  }
  return uVar1 & 0xffffff00;
}

