/*
 * FUN_1004c83d at 1004c83d
 * int __thiscall FUN_1004c83d(void * this, uint param_1, RECT * param_2, uint param_3, int * param_4)
 * Address ranges: 1004c83d-1004c983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004c83d(void *this,uint param_1,RECT *param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = -0x7789fcfa;
  if (*(void **)((int)this + 0x84) != (void *)0x0) {
    iVar1 = *(int *)((int)this + 0x88);
    uVar2 = 0;
    piVar3 = (int *)0x0;
    if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 200) == 0) || ((char)param_4 == '\0')) {
        uVar2 = (((int)(*(float *)(iVar1 + 0x90) * 255.0) << 8 |
                 (int)(*(float *)(iVar1 + 0x84) * 255.0)) << 8 |
                (int)(*(float *)(iVar1 + 0x88) * 255.0)) << 8 |
                (int)(*(float *)(iVar1 + 0x8c) * 255.0);
      }
      else {
        piVar3 = (int *)FUN_1003f70b(*(void **)((int)this + 0x84),*(uint *)(iVar1 + 200));
        if ((piVar3 != (int *)0x0) &&
           (iVar1 = (**(code **)(*piVar3 + 0x38))(), (*(uint *)(iVar1 + 0x68) & 0x1000) == 0)) {
          piVar3 = (int *)0x0;
        }
      }
    }
    param_4 = (int *)0x0;
    piVar4 = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x34))(&DAT_1005e2a0,&param_4,0);
      piVar4 = (int *)0x0;
      if (param_4 != (int *)0x0) {
        piVar4 = piVar3;
      }
    }
    iVar1 = FUN_10043c5a(*(void **)((int)this + 0x84),param_1,param_2,param_3 & 0xfffffffb,uVar2,
                         0x3f800000,0,param_4,piVar4,(int)this + 0xa4);
    if (iVar1 == -0x7789f7ea) {
      iVar1 = FUN_10043c5a(*(void **)((int)this + 0x84),param_1,param_2,param_3 & 0xfffffff9,uVar2,
                           0x3f800000,0,param_4,piVar4,(int)this + 0xa4);
    }
  }
  return iVar1;
}

