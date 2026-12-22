/*
 * FUN_10020b1a at 10020b1a
 * undefined4 __thiscall FUN_10020b1a(void * this, int * param_1, int * param_2)
 * Address ranges: 10020b1a-10020c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10020b1a(void *this,int *param_1,int *param_2)

{
  int *this_00;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  this_00 = (int *)((int)this + 0x140);
  FUN_10050acf(this_00,0,0x360);
  iVar4 = 0;
  iVar5 = 3;
  do {
    *(undefined4 *)((int)this + iVar4 + 0x1e4) =
         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3180);
    *(int *)((int)this + iVar4 + 0x1e8) =
         *(int *)(*(int *)((int)this + 0x138) + 0x3180) + 0x6c0 +
         *(int *)(*(int *)((int)this + 0x138) + 0x3184) * 0x1700;
    *(undefined4 *)((int)this_00 + iVar4) = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3184);
    iVar4 = iVar4 + 0x120;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar1 = FUN_1002833e(this_00,param_1,'\0');
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_1002833e((void *)((int)this + 0x260),param_1,'\0');
    if ((char)uVar2 != '\0') {
      bVar6 = *(int *)(*(int *)((int)this + 0x138) + 0xcc) == 2;
      if (bVar6) {
        param_1 = param_2;
      }
      uVar2 = FUN_1002833e((void *)((int)this + 0x380),param_1,bVar6);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_1001ec69((int)this);
        if ((char)uVar2 != '\0') {
          iVar4 = *(int *)((int)this + 0x138);
          puVar3 = FUN_10039431(-(uint)(*(int *)(iVar4 + 0x3180) != 0) &
                                *(int *)(iVar4 + 0x3180) + 0x520U,*(undefined4 *)(iVar4 + 0x3184),
                                *(int *)(iVar4 + 0x3188) + 0x13b0,0x4000,0);
          *(undefined4 **)((int)this + 0x508) = puVar3;
          if (puVar3 != (undefined4 *)0x0) {
            *(undefined4 *)((int)this + 0x50c) = 0;
            DAT_10059758 = this;
            return CONCAT31((int3)((uint)puVar3 >> 8),1);
          }
          FUN_1001ecb5((int)this);
        }
        FUN_1002849a((void *)((int)this + 0x380));
      }
      FUN_1002849a((void *)((int)this + 0x260));
    }
    uVar1 = FUN_1002849a(this_00);
  }
  return uVar1 & 0xffffff00;
}

