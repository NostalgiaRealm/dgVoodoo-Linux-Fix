/*
 * FUN_1001a860 at 1001a860
 * undefined FUN_1001a860(void)
 * Address ranges: 1001a860-1001ab9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001a860(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  ulonglong extraout_x1;
  int iVar6;
  undefined4 uVar7;
  
  FUN_1008d9d0((float *)(param_1 + 0x2dc0),0,0x890);
  puVar2 = (uint *)(param_1 + 0x98);
  *(float *)(param_1 + 0x2dc0) = (float)*puVar2;
  puVar3 = (uint *)(param_1 + 0x9c);
  *(float *)(param_1 + 0x2dc4) = (float)*puVar3;
  *(uint *)(param_1 + 0x2e78) = (uint)(*(char *)(param_1 + 0xe0) != '\0');
  *(undefined4 *)(param_1 + 0x2b14) = param_2;
  *(undefined4 *)(param_1 + 0x3670) = param_4;
  *(undefined8 *)(param_1 + 0x2d08) = 1;
  *(undefined2 *)(param_1 + 0x2db0) = 1;
  *(undefined8 *)(param_1 + 0x2da8) = 0x101010101010101;
  *(undefined8 *)(param_1 + 0x2c10) = 0;
  *(undefined8 *)(param_1 + 0x2c18) = 0;
  *(undefined4 *)(param_1 + 0x2c5c) = 0xffffffff;
  iVar6 = 0;
  iVar5 = param_1;
  do {
    *(undefined1 *)(iVar5 + 0x3653) = 0;
    iVar4 = *(int *)(param_3 + 0x33);
    *(undefined1 *)(iVar5 + 0x3659) = 0;
    bVar1 = iVar6 < iVar4;
    iVar6 = iVar6 + 1;
    *(bool *)(iVar5 + 0x3656) = bVar1;
    iVar5 = iVar5 + 1;
  } while (iVar6 < 3);
  *(undefined8 *)(param_1 + 0x2c20) = 0x100000000;
  *(undefined8 *)(param_1 + 0x2c28) = 1;
  *(undefined2 *)(param_1 + 0x2c30) = 0xffff;
  *(undefined8 *)(param_1 + 0x2c34) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2c3c) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2c44) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2c4c) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2c54) = 0;
  *(uint *)(param_1 + 0x2e6c) = (uint)*(byte *)(*(int *)(param_1 + 0xd4) + 0x100aa190);
  *(undefined8 *)(param_1 + 0x2c68) = 0;
  *(undefined8 *)(param_1 + 0x2c60) = 0;
  *(undefined8 *)(param_1 + 0x2c78) = 0;
  *(undefined8 *)(param_1 + 0x2c70) = 0;
  *(undefined8 *)(param_1 + 0x2c88) = 0;
  *(undefined8 *)(param_1 + 0x2c80) = 0;
  *(undefined8 *)(param_1 + 0x2c98) = 0;
  *(undefined8 *)(param_1 + 0x2c90) = 0;
  *(undefined1 *)(param_1 + 0x2c9c) = 0xf;
  *(undefined8 *)(param_1 + 0x2ca0) = 0x100000003;
  *(undefined8 *)(param_1 + 0x2ca8) = 1;
  *(undefined8 *)(param_1 + 0x2cb0) = 0;
  *(undefined8 *)(param_1 + 0x2cb8) = 0;
  *(undefined8 *)(param_1 + 0x2cc0) = 0;
  *(undefined8 *)(param_1 + 0x2cc8) = 0;
  *(float *)(param_1 + 0x2cd0) = (float)*(uint *)(param_1 + 0xa0);
  *(float *)(param_1 + 0x2cd4) = (float)*(uint *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x2cd8) = 0;
  *(undefined4 *)(param_1 + 0x2cdc) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2cf8) = 0;
  *(uint *)(param_1 + 0x2d00) = *puVar2;
  *(uint *)(param_1 + 0x2d04) = *puVar3;
  FUN_10012650(param_1,0,0,*puVar2,*puVar3);
  *(undefined4 *)(param_1 + 0x2cf0) = 0;
  *(undefined4 *)(param_1 + 0x2cf4) = 0x3f800000;
  (*(code *)PTR_FUN_100b21e8)(&DAT_00002b3c + param_1,0,0,*puVar2,*puVar3);
  uVar7 = 0x3fa66666;
  if (*(char *)(param_3 + 0x50) == '\0') {
    uVar7 = 0x3f800000;
  }
  FUN_10013748(uVar7,uVar7,uVar7,param_1 + 0x1f10);
  FUN_1008d9a0(param_1 + 0x1310,extraout_x1 & 0xffffffff,0xc00);
  return;
}

