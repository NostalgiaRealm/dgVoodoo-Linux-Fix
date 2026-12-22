/*
 * FUN_100049ab at 100049ab
 * int __thiscall FUN_100049ab(void * this, uint param_1, uint param_2, int param_3, uint param_4, uint param_5, int param_6, uint param_7, char param_8, undefined4 param_9, uint * param_10)
 * Address ranges: 100049ab-10004ab8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_100049ab(void *this,uint param_1,uint param_2,int param_3,uint param_4,uint param_5,int param_6,
            uint param_7,char param_8,undefined4 param_9,uint *param_10)

{
  uint uVar1;
  undefined4 extraout_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = -0x7789f794;
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = *(int *)((int)this + 0xdc8);
    uVar1 = FUN_1000348a(*(void **)((int)this + 0xd90),iVar2,1,param_1,param_2,1);
    if (((char)uVar1 != '\0') && ((param_4 == 0 || (param_8 == '\0' && param_6 == 0)))) {
      iVar3 = FUN_10002d2e(*(void **)((int)this + 0xd90),*(int *)((int)this + 0xdf0),iVar2,
                           *(int *)((int)this + 0xde0),param_6,param_7,1,param_3,0);
      if ((-1 < iVar3) && (param_4 != 0)) {
        iVar3 = FUN_10002ef4(*(int *)((int)this + 0xdf0),*(int *)((int)this + 0xdc8),param_3,
                             extraout_ECX,param_4,param_5,0);
      }
      if (((-1 < iVar3) && (*param_10 = 0, param_6 == 0)) && (*(int *)((int)this + 0xdc8) == 1)) {
        uVar1 = FUN_1001262e(param_1,param_2,param_3);
        iVar2 = *(int *)((int)this + 0xdf0) * 0x230;
        *param_10 = uVar1;
        if ((*(int *)(&DAT_100e14ec + iVar2) == 0) && (*(uint *)(&DAT_100e14e8 + iVar2) < uVar1)) {
          iVar3 = -0x7789fe84;
        }
      }
    }
  }
  return iVar3;
}

