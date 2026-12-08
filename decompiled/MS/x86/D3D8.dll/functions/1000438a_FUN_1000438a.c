/*
 * FUN_1000438a at 1000438a
 * uint __thiscall FUN_1000438a(void * this, uint param_1, uint param_2, uint * param_3, uint param_4, int param_5, int param_6, undefined4 * param_7, uint * param_8, undefined4 * param_9)
 * Address ranges: 1000438a-100044a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1000438a(void *this,uint param_1,uint param_2,uint *param_3,uint param_4,int param_5,int param_6
            ,undefined4 *param_7,uint *param_8,undefined4 *param_9)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_7 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  *param_7 = 0;
  uVar1 = FUN_10002a67(*(void **)((int)this + 0xacc),this,*(int *)((int)this + 0xb04),
                       *(int *)((int)this + 0xb1c),param_6,param_4,3,param_5,0);
  uVar2 = uVar1;
  if ((int)uVar1 < 0) goto LAB_10004492;
  uVar2 = FUN_10025515(param_1,param_2,1);
  uVar4 = *param_3;
  if (*param_3 == 0) {
    *param_3 = uVar2;
    uVar4 = uVar2;
  }
  uVar3 = FUN_10005a97(this,param_1,param_2,uVar4,uVar2,param_5);
  uVar2 = 0x8876086c;
  if ((char)uVar3 == '\0') goto LAB_10004492;
  uVar2 = 0;
  *param_8 = 0;
  if (param_6 == 0) {
    if (*(int *)((int)this + 0xb04) == 1) {
      uVar4 = FUN_100106fb(param_1,param_2,uVar4,1,param_5);
      iVar5 = *(int *)((int)this + 0xb2c) * 0x228;
      *param_8 = uVar4;
      if ((*(int *)(&DAT_100ba91c + iVar5) == 0) && (*(uint *)(&DAT_100ba918 + iVar5) < uVar4)) {
        uVar2 = 0x8876017c;
      }
    }
LAB_10004479:
    uVar3 = FUN_10002220(param_5);
  }
  else {
    if (param_6 != 3) goto LAB_10004479;
    uVar3 = 0x1c;
  }
  *param_9 = uVar3;
LAB_10004492:
  if (-1 < (int)uVar2) {
    uVar2 = uVar1;
  }
  return uVar2;
}

