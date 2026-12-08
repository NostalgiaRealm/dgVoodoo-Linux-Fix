/*
 * FUN_100044a2 at 100044a2
 * uint __thiscall FUN_100044a2(void * this, uint param_1, uint param_2, uint param_3, uint * param_4, uint param_5, int param_6, int param_7, undefined4 * param_8, uint * param_9, undefined4 * param_10)
 * Address ranges: 100044a2-100045bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_100044a2(void *this,uint param_1,uint param_2,uint param_3,uint *param_4,uint param_5,
            int param_6,int param_7,undefined4 *param_8,uint *param_9,undefined4 *param_10)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_8 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  *param_8 = 0;
  uVar2 = FUN_10002a67(*(void **)((int)this + 0xacc),this,*(int *)((int)this + 0xb04),
                       *(int *)((int)this + 0xb1c),param_7,param_5,4,param_6,0);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar3 = FUN_10025515(param_1,param_2,param_3);
  uVar4 = *param_4;
  if (*param_4 == 0) {
    *param_4 = uVar3;
    uVar4 = uVar3;
  }
  cVar1 = FUN_10005b26(this,param_1,param_2,param_3,uVar4,uVar3,param_6);
  uVar3 = 0x8876086c;
  if (cVar1 == '\0') goto LAB_100045ae;
  uVar3 = 0;
  *param_9 = 0;
  if (param_7 == 0) {
    if (*(int *)((int)this + 0xb04) == 1) {
      uVar4 = FUN_100117b1(param_1,param_2,param_3,uVar4,param_6);
      iVar6 = *(int *)((int)this + 0xb2c) * 0x228;
      *param_9 = uVar4;
      if ((*(int *)(&DAT_100ba91c + iVar6) == 0) && (*(uint *)(&DAT_100ba918 + iVar6) < uVar4)) {
        uVar3 = 0x8876017c;
      }
    }
LAB_10004598:
    uVar5 = FUN_10002220(param_6);
  }
  else {
    if (param_7 != 3) goto LAB_10004598;
    uVar5 = 0x1c;
  }
  *param_10 = uVar5;
LAB_100045ae:
  if (-1 < (int)uVar3) {
    uVar3 = uVar2;
  }
  return uVar3;
}

