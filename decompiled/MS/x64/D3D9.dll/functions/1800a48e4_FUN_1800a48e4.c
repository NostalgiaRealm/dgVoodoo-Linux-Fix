/*
 * FUN_1800a48e4 at 1800a48e4
 * uint __fastcall FUN_1800a48e4(longlong * param_1, longlong param_2, uint param_3, undefined8 param_4, undefined8 param_5, int param_6, uint param_7, undefined8 param_8, byte param_9)
 * Address ranges: 1800a48e4-1800a4c28
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800a48e4(longlong *param_1,longlong param_2,uint param_3,undefined8 param_4,
                  undefined8 param_5,int param_6,uint param_7,undefined8 param_8,byte param_9)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  cVar3 = (param_9 ^ 1) << 3;
  puVar1 = (uint *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x88 + (ulonglong)*(byte *)(param_2 + 0x68) * 4) = 5;
  *(undefined4 *)(param_2 + 0x88 + (ulonglong)*(byte *)(param_2 + 0x69) * 4) = 5;
  uVar4 = FUN_1800eaac0((longlong)puVar1,4,'\x01');
  uVar5 = FUN_1800eaac0((longlong)puVar1,(param_9 ^ 1) + 3,'\0');
  FUN_1800ebe00(puVar1,param_1,0xa7,(ulonglong)uVar4);
  FUN_1800ebe00(puVar1,param_1,0xa7,(ulonglong)uVar5);
  FUN_1800ebe00(puVar1,param_1,0,(ulonglong)uVar5);
  FUN_1800ebe00(puVar1,param_1,0xa7,(ulonglong)uVar4);
  FUN_1800ebe00(puVar1,param_1,0xa7,(ulonglong)param_3);
  uVar7 = (ulonglong)uVar4;
  FUN_1800ebe00(puVar1,param_1,0,uVar7);
  if ((param_7 == 0) || (uVar6 = param_7, param_6 != 1)) {
    uVar6 = uVar4;
  }
  uVar7 = CONCAT71((int7)(uVar7 >> 8),cVar3) | 7;
  FUN_1800a3778(param_1,param_2,uVar6,uVar7,uVar4);
  if ((param_6 != 3) && (uVar6 == uVar4)) {
    uVar2 = uVar4;
    if (param_7 != 0) {
      uVar2 = param_7;
    }
    FUN_1800a3500(param_1,param_2,uVar2,CONCAT71((int7)(uVar7 >> 8),cVar3) | 7,uVar4,1,param_6);
  }
  FUN_1800eab60((longlong)puVar1,uVar5);
  if (uVar6 == param_7) {
    FUN_1800eab60((longlong)puVar1,uVar4);
    uVar4 = param_7;
  }
  return uVar4;
}

