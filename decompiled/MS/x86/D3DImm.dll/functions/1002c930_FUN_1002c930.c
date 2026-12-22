/*
 * FUN_1002c930 at 1002c930
 * undefined __thiscall FUN_1002c930(void * this, int * param_1)
 * Address ranges: 1002c930-1002cab3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002c930(void *this,int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar4 = (float)((double)param_1[5] + (double)(&DAT_100611e0)[-(param_1[5] >> 0x1f)]);
  if ((*(float *)((int)this + 0x980) != fVar4) ||
     (*(float *)((int)this + 0x984) !=
      (float)((double)param_1[6] + (double)(&DAT_100611e0)[-(param_1[6] >> 0x1f)]))) {
    *(float *)((int)this + 0x980) = fVar4;
    *(float *)((int)this + 0x984) =
         (float)((double)param_1[6] + (double)(&DAT_100611e0)[-(param_1[6] >> 0x1f)]);
    *(float *)((int)this + 0x3a4) =
         (float)((double)param_1[5] + (double)(&DAT_100611e0)[-(param_1[5] >> 0x1f)]);
    *(float *)((int)this + 0x3a8) =
         (float)((double)param_1[6] + (double)(&DAT_100611e0)[-(param_1[6] >> 0x1f)]);
    iVar2 = (**(code **)(*param_1 + 0x20))(0);
    *(float *)((int)this + 0x3d4) =
         (float)((double)iVar2 + (double)(&DAT_100611e0)[-(iVar2 >> 0x1f)]);
    iVar2 = (**(code **)(*param_1 + 0x24))(0);
    *(float *)((int)this + 0x3d8) =
         (float)((double)iVar2 + (double)(&DAT_100611e0)[-(iVar2 >> 0x1f)]);
    FUN_100293d0((int)this);
    *(undefined1 *)((int)this + 0x1d3e) = 1;
    *(undefined1 *)((int)this + 0x1d41) = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x20))(0);
  uVar3 = (**(code **)(*param_1 + 0x24))(0);
  if ((iVar2 == *(int *)((int)this + 0x1838)) && (iVar2 == *(int *)((int)this + 0x183c))) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  *(byte *)((int)this + 0x1908) = *(byte *)((int)this + 0x1908) | bVar1;
  *(int *)((int)this + 0x1838) = iVar2;
  *(undefined4 *)((int)this + 0x183c) = uVar3;
  return;
}

