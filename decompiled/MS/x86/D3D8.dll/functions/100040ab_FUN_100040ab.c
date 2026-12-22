/*
 * FUN_100040ab at 100040ab
 * uint __thiscall FUN_100040ab(void * this, uint param_1, uint param_2, uint param_3, int param_4, undefined4 * param_5, uint * param_6, uint * param_7)
 * Address ranges: 100040ab-1000418a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_100040ab(void *this,uint param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,
            uint *param_6,uint *param_7)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint local_b8 [3];
  uint local_ac;
  
  uVar1 = FUN_10002a28(*(void **)((int)this + 0xacc),this,*(int *)((int)this + 0xb04),
                       *(int *)((int)this + 0xb1c),param_4,param_2,6,100,0);
  if ((((-1 < (int)uVar1) && (uVar1 = 0x8876086c, param_1 != 0)) && (param_5 != (undefined4 *)0x0))
     && (((param_2 & 0x10) == 0 || ((*(byte *)((int)this + 0xb0c) & 0x40) == 0)))) {
    *param_5 = 0;
    *param_6 = 0;
    *param_7 = 0;
    if ((param_4 == 0) && (*(int *)((int)this + 0xb04) == 1)) {
      iVar3 = *(int *)((int)this + 0xb2c) * 0x230;
      *param_7 = param_1;
      if ((*(int *)(&DAT_100bc924 + iVar3) == 0) && (*(uint *)(&DAT_100bc920 + iVar3) < param_1)) {
        return 0x8876017c;
      }
    }
    uVar1 = 0;
    if ((param_3 != 0) && (puVar2 = FUN_1005de35(param_3,'\x01',local_b8), (char)puVar2 != '\0')) {
      uVar1 = 0;
      *param_6 = local_ac;
      if (param_1 < local_ac) {
        uVar1 = 0x8876086c;
      }
    }
  }
  return uVar1;
}

