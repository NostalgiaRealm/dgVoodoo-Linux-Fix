/*
 * FUN_10024d61 at 10024d61
 * undefined __fastcall FUN_10024d61(int * param_1, uint param_2, uint param_3, uint param_4, uint param_5, byte param_6, byte param_7, byte param_8, void * param_9)
 * Address ranges: 10024d61-10024e17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10024d61(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,byte param_6,
            byte param_7,byte param_8,void *param_9)

{
  uint uVar1;
  
  if ((param_2 & 0x4000) == 0) {
    uVar1 = 0;
    if ((param_3 & 0x4000) == 0) goto LAB_10024dd9;
    uVar1 = FUN_10023fa1(param_1,param_3,param_5,param_2,param_4,0,param_7,param_9);
    uVar1 = uVar1 & 0xffff;
  }
  else {
    uVar1 = FUN_10023fa1(param_1,param_2,param_5,param_3,param_4,0,param_7,param_9);
    param_2 = uVar1 & 0xffff;
    uVar1 = param_2;
    if ((param_3 & 0x4000) == 0) goto LAB_10024dd9;
  }
  param_3 = uVar1;
  uVar1 = param_3;
LAB_10024dd9:
  if ((param_4 & 0x4000) != 0) {
    param_4 = uVar1;
  }
  FUN_10024519(param_1,(ushort)param_2,(short)param_3,(short)param_4,(ushort)param_5,param_6,param_7
               ,param_8,param_9,'\x01',1);
  if ((ushort)uVar1 != (ushort)param_5) {
    FUN_10023f20((int)param_1,uVar1);
  }
  return;
}

