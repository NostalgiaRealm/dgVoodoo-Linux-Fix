/*
 * FUN_100041d2 at 100041d2
 * uint __thiscall FUN_100041d2(void * this, uint param_1, uint param_2, int param_3, int param_4, undefined4 * param_5, uint * param_6)
 * Address ranges: 100041d2-10004284
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_100041d2(void *this,uint param_1,uint param_2,int param_3,int param_4,undefined4 *param_5,
            uint *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_10002a67(*(void **)((int)this + 0xacc),this,*(int *)((int)this + 0xb04),
                       *(int *)((int)this + 0xb1c),param_4,param_2,7,param_3,0);
  if (((-1 < (int)uVar1) && (uVar1 = 0x8876086c, param_1 != 0)) && (param_5 != (undefined4 *)0x0)) {
    uVar2 = 2;
    if (param_3 == 0x66) {
      uVar2 = 4;
    }
    if ((uVar2 <= param_1) &&
       (((param_2 & 0x10) == 0 || ((*(byte *)((int)this + 0xb0c) & 0x40) == 0)))) {
      uVar1 = 0;
      *param_5 = 0;
      *param_6 = 0;
      if ((param_4 == 0) && (*(int *)((int)this + 0xb04) == 1)) {
        iVar3 = *(int *)((int)this + 0xb2c) * 0x228;
        *param_6 = param_1;
        if ((*(int *)(&DAT_100ba91c + iVar3) == 0) && (*(uint *)(&DAT_100ba918 + iVar3) < param_1))
        {
          uVar1 = 0x8876017c;
        }
      }
    }
  }
  return uVar1;
}

