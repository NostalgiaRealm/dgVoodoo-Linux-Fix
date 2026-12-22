/*
 * FUN_10004d11 at 10004d11
 * int __thiscall FUN_10004d11(void * this, uint param_1, uint * param_2, uint param_3, int param_4, int param_5, undefined4 * param_6, uint * param_7, undefined4 * param_8)
 * Address ranges: 10004d11-10004e3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10004d11(void *this,uint param_1,uint *param_2,uint param_3,int param_4,int param_5,
            undefined4 *param_6,uint *param_7,undefined4 *param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_6 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  *param_6 = 0;
  iVar1 = FUN_10002d2e(*(void **)((int)this + 0xd90),*(int *)((int)this + 0xdf0),
                       *(int *)((int)this + 0xdc8),*(int *)((int)this + 0xde0),param_5,param_3,5,
                       param_4,0);
  iVar6 = 0;
  if (iVar1 != 0x876086f) {
    iVar6 = iVar1;
  }
  iVar5 = iVar6;
  if (((param_3 & 0x400) != 0) && (iVar5 = -0x7789f794, *param_2 < 2)) {
    iVar5 = iVar6;
  }
  if (iVar5 < 0) {
    return iVar5;
  }
  uVar2 = FUN_1002cb36(param_1,param_1,1);
  uVar4 = *param_2;
  if (*param_2 == 0) {
    *param_2 = uVar2;
    uVar4 = uVar2;
  }
  uVar3 = FUN_1000637a(this,param_1,param_1,uVar4,uVar2,param_4);
  if ((char)uVar3 == '\0') {
    return -0x7789f794;
  }
  iVar6 = 0;
  *param_7 = 0;
  if (param_5 == 0) {
    if (*(int *)((int)this + 0xdc8) == 1) {
      uVar4 = FUN_10014846(param_1,param_1,uVar4,6,param_4);
      iVar5 = *(int *)((int)this + 0xdf0) * 0x230;
      *param_7 = uVar4;
      if ((*(int *)(&DAT_100e14ec + iVar5) == 0) && (*(uint *)(&DAT_100e14e8 + iVar5) < uVar4)) {
        iVar6 = -0x7789fe84;
      }
    }
  }
  else if (param_5 == 3) {
    uVar3 = 0x2a;
    goto LAB_10004e2c;
  }
  uVar3 = FUN_10002079(param_4);
LAB_10004e2c:
  if (-1 < iVar6) {
    iVar6 = iVar1;
  }
  *param_8 = uVar3;
  return iVar6;
}

