/*
 * FUN_10022883 at 10022883
 * undefined4 __thiscall FUN_10022883(void * this, undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 10022883-10022aa5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10022883(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int *this_00;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iStack_78;
  
  this_00 = (int *)((int)this + 0x13c);
  iStack_78 = 0x100228a4;
  FUN_10056aff(this_00,0,0x71c);
  iVar4 = 0;
  iVar5 = 7;
  do {
    *(undefined4 *)((int)this + iVar4 + 0x1e0) =
         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3680);
    *(int *)((int)this + iVar4 + 0x1e4) =
         *(int *)(*(int *)((int)this + 0x138) + 0x3680) + 0x510 +
         *(int *)(*(int *)((int)this + 0x138) + 0x3684) * 0x1510;
    *(undefined4 *)((int)this_00 + iVar4) = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3684);
    iVar4 = iVar4 + 0x104;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar2 = FUN_1002125f(this_00,param_1,'\0');
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_1002125f((void *)((int)this + 0x240),param_1,'\0');
    if ((char)uVar3 != '\0') {
      bVar6 = *(int *)(*(int *)((int)this + 0x138) + 0xcc) == 2;
      if (bVar6) {
        param_1 = param_2;
      }
      uVar3 = FUN_1002125f((void *)((int)this + 0x344),param_1,bVar6);
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_1002143b((int)this);
        if ((char)uVar3 != '\0') {
          iStack_78 = 0x100229ce;
          (**(code **)(*(int *)**(undefined4 **)(*(int *)((int)this + 0x138) + 0x3688) + 0x5c))();
          iStack_78 = (int)this + 0x8cc;
          piVar1 = (int *)**(undefined4 **)(*(int *)((int)this + 0x138) + 0x3688);
          iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&stack0xffffffa0,0);
          if (-1 < iVar4) {
            iVar4 = *(int *)((int)this + 0x138);
            iStack_78 = 0;
            uVar3 = FUN_10047f7d(*(void **)(iVar4 + 0x3680),*(int *)(iVar4 + 0x3684),1,iVar4,
                                 (int *)((int)this + 0x8cc),(int *)&stack0xffffff8c,&iStack_78);
            DAT_1005fa0c = this;
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          piVar1 = *(int **)((int)this + 0x8d0);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)((int)this + 0x8d0) = 0;
          FUN_100214bb((int)this);
        }
        FUN_1002135c((int *)((int)this + 0x344));
      }
      FUN_1002135c((int *)((int)this + 0x240));
    }
    uVar2 = FUN_1002135c(this_00);
  }
  return uVar2 & 0xffffff00;
}

