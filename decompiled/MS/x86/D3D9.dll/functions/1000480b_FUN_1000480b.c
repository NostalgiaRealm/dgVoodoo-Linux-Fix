/*
 * FUN_1000480b at 1000480b
 * int __thiscall FUN_1000480b(void * this, uint param_1, uint param_2, uint param_3, int param_4, undefined4 * param_5, uint * param_6, uint * param_7)
 * Address ranges: 1000480b-100048f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_1000480b(void *this,uint param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,
            uint *param_6,uint *param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint local_258 [3];
  uint local_24c;
  
  iVar1 = FUN_10002d2e(*(void **)((int)this + 0xd90),*(int *)((int)this + 0xdf0),
                       *(int *)((int)this + 0xdc8),*(int *)((int)this + 0xde0),param_4,param_2,6,100
                       ,0);
  if ((((-1 < iVar1) && (iVar1 = -0x7789f794, param_1 != 0)) && (param_5 != (undefined4 *)0x0)) &&
     (((param_2 & 0x10) == 0 || ((*(byte *)((int)this + 0xdd0) & 0x40) == 0)))) {
    *param_5 = 0;
    *param_6 = 0;
    *param_7 = 0;
    if ((param_4 == 0) && (*(int *)((int)this + 0xdc8) == 1)) {
      iVar1 = *(int *)((int)this + 0xdf0) * 0x230;
      *param_7 = param_1;
      if ((*(int *)(&DAT_100e14ec + iVar1) == 0) && (*(uint *)(&DAT_100e14e8 + iVar1) < param_1)) {
        return -0x7789fe84;
      }
    }
    iVar1 = 0;
    if ((param_3 != 0) && (uVar2 = FUN_10073728(param_3,'\x01',local_258), (char)uVar2 != '\0')) {
      iVar1 = 0;
      *param_6 = local_24c;
      if (param_1 < local_24c) {
        iVar1 = -0x7789f794;
      }
    }
  }
  return iVar1;
}

