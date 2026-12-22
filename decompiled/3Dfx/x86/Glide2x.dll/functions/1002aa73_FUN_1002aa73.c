/*
 * FUN_1002aa73 at 1002aa73
 * undefined4 __thiscall FUN_1002aa73(void * this, undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 1002aa73-1002ac95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1002aa73(void *this,undefined4 *param_1,undefined4 *param_2)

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
  iStack_78 = 0x1002aa94;
  FUN_10050acf(this_00,0,0x30c);
  iVar4 = 0;
  iVar5 = 3;
  do {
    *(undefined4 *)((int)this + iVar4 + 0x1e0) =
         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3180);
    *(int *)((int)this + iVar4 + 0x1e4) =
         *(int *)(*(int *)((int)this + 0x138) + 0x3180) + 0x510 +
         *(int *)(*(int *)((int)this + 0x138) + 0x3184) * 0x1510;
    *(undefined4 *)((int)this_00 + iVar4) = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3184);
    iVar4 = iVar4 + 0x104;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar2 = FUN_1002dcf2(this_00,param_1,'\0');
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_1002dcf2((void *)((int)this + 0x240),param_1,'\0');
    if ((char)uVar3 != '\0') {
      bVar6 = *(int *)(*(int *)((int)this + 0x138) + 0xcc) == 2;
      if (bVar6) {
        param_1 = param_2;
      }
      uVar3 = FUN_1002dcf2((void *)((int)this + 0x344),param_1,bVar6);
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_1002968c((int)this);
        if ((char)uVar3 != '\0') {
          iStack_78 = 0x1002abbe;
          (**(code **)(*(int *)**(undefined4 **)(*(int *)((int)this + 0x138) + 0x3188) + 0x5c))();
          iStack_78 = (int)this + 0x4bc;
          piVar1 = (int *)**(undefined4 **)(*(int *)((int)this + 0x138) + 0x3188);
          iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&stack0xffffffa0,0);
          if (-1 < iVar4) {
            iVar4 = *(int *)((int)this + 0x138);
            iStack_78 = 0;
            uVar3 = FUN_1004206e(*(void **)(iVar4 + 0x3180),*(int *)(iVar4 + 0x3184),1,iVar4,
                                 (int *)((int)this + 0x4bc),(int *)&stack0xffffff8c,&iStack_78);
            DAT_10059758 = this;
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          piVar1 = *(int **)((int)this + 0x4c0);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)((int)this + 0x4c0) = 0;
          FUN_1002970c((int)this);
        }
        FUN_1002ddef((int *)((int)this + 0x344));
      }
      FUN_1002ddef((int *)((int)this + 0x240));
    }
    uVar2 = FUN_1002ddef(this_00);
  }
  return uVar2 & 0xffffff00;
}

