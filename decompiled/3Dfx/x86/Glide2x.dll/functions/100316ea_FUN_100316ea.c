/*
 * FUN_100316ea at 100316ea
 * undefined __fastcall FUN_100316ea(int * param_1, uint param_2, uint param_3, uint param_4, uint param_5, byte param_6, byte param_7, byte param_8, void * param_9)
 * Address ranges: 100316ea-100317a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_100316ea(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,byte param_6,
            byte param_7,byte param_8,void *param_9)

{
  uint uVar1;
  
  if ((param_2 & 0x4000) == 0) {
    uVar1 = 0;
    if ((param_3 & 0x4000) == 0) goto LAB_10031762;
    uVar1 = FUN_1003092a(param_1,param_3,param_5,param_2,param_4,0,param_7,param_9);
    uVar1 = uVar1 & 0xffff;
  }
  else {
    uVar1 = FUN_1003092a(param_1,param_2,param_5,param_3,param_4,0,param_7,param_9);
    param_2 = uVar1 & 0xffff;
    uVar1 = param_2;
    if ((param_3 & 0x4000) == 0) goto LAB_10031762;
  }
  param_3 = uVar1;
  uVar1 = param_3;
LAB_10031762:
  if ((param_4 & 0x4000) != 0) {
    param_4 = uVar1;
  }
  FUN_10030ea2(param_1,(ushort)param_2,(short)param_3,(short)param_4,(ushort)param_5,param_6,param_7
               ,param_8,param_9,'\x01',1);
  if ((ushort)uVar1 != (ushort)param_5) {
    FUN_100308a9((int)param_1,uVar1);
  }
  return;
}

