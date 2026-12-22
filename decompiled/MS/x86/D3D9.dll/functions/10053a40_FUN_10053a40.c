/*
 * FUN_10053a40 at 10053a40
 * undefined __thiscall FUN_10053a40(void * this, int * param_1)
 * Address ranges: 10053a40-10053bc9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10053a40(void *this,int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar4 = (float)((double)param_1[5] + (double)(&DAT_100dac40)[-(param_1[5] >> 0x1f)]);
  if ((*(float *)((int)this + 0x6910) != fVar4) ||
     (*(float *)((int)this + 0x6914) !=
      (float)((double)param_1[6] + (double)(&DAT_100dac40)[-(param_1[6] >> 0x1f)]))) {
    *(float *)((int)this + 0x6910) = fVar4;
    *(float *)((int)this + 0x6914) =
         (float)((double)param_1[6] + (double)(&DAT_100dac40)[-(param_1[6] >> 0x1f)]);
    *(float *)((int)this + 0xeb0) =
         (float)((double)param_1[5] + (double)(&DAT_100dac40)[-(param_1[5] >> 0x1f)]);
    *(float *)((int)this + 0xeb4) =
         (float)((double)param_1[6] + (double)(&DAT_100dac40)[-(param_1[6] >> 0x1f)]);
    iVar2 = (**(code **)(*param_1 + 0x20))(0);
    *(float *)((int)this + 0xee0) =
         (float)((double)iVar2 + (double)(&DAT_100dac40)[-(iVar2 >> 0x1f)]);
    iVar2 = (**(code **)(*param_1 + 0x24))(0);
    *(float *)((int)this + 0xee4) =
         (float)((double)iVar2 + (double)(&DAT_100dac40)[-(iVar2 >> 0x1f)]);
    FUN_1004f990((int)this);
    *(undefined1 *)((int)this + 0xf66e) = 1;
    *(undefined1 *)((int)this + 0xf671) = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x20))(0);
  uVar3 = (**(code **)(*param_1 + 0x24))(0);
  if ((iVar2 == *(int *)((int)this + 0x7578)) && (iVar2 == *(int *)((int)this + 0x757c))) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  *(byte *)((int)this + 0x7645) = *(byte *)((int)this + 0x7645) | bVar1;
  *(byte *)((int)this + 0xf6a1) = *(byte *)((int)this + 0xf6a1) | bVar1;
  *(int *)((int)this + 0x7578) = iVar2;
  *(undefined4 *)((int)this + 0x757c) = uVar3;
  return;
}

