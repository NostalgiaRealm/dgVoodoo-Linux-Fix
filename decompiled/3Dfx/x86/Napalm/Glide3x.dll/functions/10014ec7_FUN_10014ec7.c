/*
 * FUN_10014ec7 at 10014ec7
 * undefined4 __thiscall FUN_10014ec7(void * this, int * param_1, int * param_2)
 * Address ranges: 10014ec7-10015020
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10014ec7(void *this,int *param_1,int *param_2)

{
  int *this_00;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  this_00 = (int *)((int)this + 0x140);
  FUN_10056aff(this_00,0,0x7e0);
  iVar4 = 0;
  iVar5 = 7;
  do {
    *(undefined4 *)((int)this + iVar4 + 0x1e4) =
         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3680);
    *(int *)((int)this + iVar4 + 0x1e8) =
         *(int *)(*(int *)((int)this + 0x138) + 0x3680) + 0x6c0 +
         *(int *)(*(int *)((int)this + 0x138) + 0x3684) * 0x1700;
    *(undefined4 *)((int)this_00 + iVar4) = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3684);
    iVar4 = iVar4 + 0x120;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar1 = FUN_1001d83b(this_00,param_1,'\0');
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_1001d83b((void *)((int)this + 0x260),param_1,'\0');
    if ((char)uVar2 != '\0') {
      bVar6 = *(int *)(*(int *)((int)this + 0x138) + 0xcc) == 2;
      if (bVar6) {
        param_1 = param_2;
      }
      uVar2 = FUN_1001d83b((void *)((int)this + 0x380),param_1,bVar6);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_10012e45((int)this);
        if ((char)uVar2 != '\0') {
          iVar4 = *(int *)((int)this + 0x138);
          puVar3 = FUN_1003f345(-(uint)(*(int *)(iVar4 + 0x3680) != 0) &
                                *(int *)(iVar4 + 0x3680) + 0x520U,*(undefined4 *)(iVar4 + 0x3684),
                                *(int *)(iVar4 + 0x3688) + 0x13b0,0x4000,0);
          *(undefined4 **)((int)this + 0x9a0) = puVar3;
          if (puVar3 != (undefined4 *)0x0) {
            *(undefined4 *)((int)this + 0x9a4) = 0;
            DAT_1005fa0c = this;
            return CONCAT31((int3)((uint)puVar3 >> 8),1);
          }
          FUN_10012e91((int)this);
        }
        FUN_1001d997((void *)((int)this + 0x380));
      }
      FUN_1001d997((void *)((int)this + 0x260));
    }
    uVar1 = FUN_1001d997(this_00);
  }
  return uVar1 & 0xffffff00;
}

