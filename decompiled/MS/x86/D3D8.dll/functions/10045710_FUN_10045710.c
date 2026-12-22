/*
 * FUN_10045710 at 10045710
 * undefined __thiscall FUN_10045710(void * this, int * param_1)
 * Address ranges: 10045710-10045893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10045710(void *this,int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar4 = (float)((double)param_1[5] + (double)(&DAT_100b7190)[-(param_1[5] >> 0x1f)]);
  if ((*(float *)((int)this + 0x4ca0) != fVar4) ||
     (*(float *)((int)this + 0x4ca4) !=
      (float)((double)param_1[6] + (double)(&DAT_100b7190)[-(param_1[6] >> 0x1f)]))) {
    *(float *)((int)this + 0x4ca0) = fVar4;
    *(float *)((int)this + 0x4ca4) =
         (float)((double)param_1[6] + (double)(&DAT_100b7190)[-(param_1[6] >> 0x1f)]);
    *(float *)((int)this + 0x598) =
         (float)((double)param_1[5] + (double)(&DAT_100b7190)[-(param_1[5] >> 0x1f)]);
    *(float *)((int)this + 0x59c) =
         (float)((double)param_1[6] + (double)(&DAT_100b7190)[-(param_1[6] >> 0x1f)]);
    iVar2 = (**(code **)(*param_1 + 0x20))(0);
    *(float *)((int)this + 0x5c8) =
         (float)((double)iVar2 + (double)(&DAT_100b7190)[-(iVar2 >> 0x1f)]);
    iVar2 = (**(code **)(*param_1 + 0x24))(0);
    *(float *)((int)this + 0x5cc) =
         (float)((double)iVar2 + (double)(&DAT_100b7190)[-(iVar2 >> 0x1f)]);
    FUN_10042220((int)this);
    *(undefined1 *)((int)this + 0xd97e) = 1;
    *(undefined1 *)((int)this + 0xd981) = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x20))(0);
  uVar3 = (**(code **)(*param_1 + 0x24))(0);
  if ((iVar2 == *(int *)((int)this + 0x5888)) && (iVar2 == *(int *)((int)this + 0x588c))) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  *(byte *)((int)this + 0x5958) = *(byte *)((int)this + 0x5958) | bVar1;
  *(int *)((int)this + 0x5888) = iVar2;
  *(undefined4 *)((int)this + 0x588c) = uVar3;
  return;
}

