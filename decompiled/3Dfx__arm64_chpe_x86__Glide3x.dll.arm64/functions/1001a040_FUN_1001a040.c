/*
 * FUN_1001a040 at 1001a040
 * undefined FUN_1001a040(void)
 * Address ranges: 1001a040-1001a35b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001a040(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  ulonglong extraout_x1;
  int iVar6;
  undefined4 uVar7;
  
  FUN_10088230((float *)(param_1 + 0x2c70),0,0x660);
  puVar2 = (uint *)(param_1 + 0x98);
  *(float *)(param_1 + 0x2c70) = (float)*puVar2;
  puVar3 = (uint *)(param_1 + 0x9c);
  *(float *)(param_1 + 0x2c74) = (float)*puVar3;
  *(uint *)(param_1 + 0x2d28) = (uint)(*(char *)(param_1 + 0xdc) != '\0');
  *(undefined4 *)(param_1 + 0x29d8) = param_2;
  *(undefined4 *)(param_1 + 0x32f0) = param_4;
  *(undefined8 *)(param_1 + 0x2bc8) = 1;
  *(undefined2 *)(param_1 + 0x2c68) = 1;
  *(undefined8 *)(param_1 + 0x2c60) = 0x101010101010101;
  *(undefined8 *)(param_1 + 0x2ad0) = 0;
  *(undefined8 *)(param_1 + 0x2ad8) = 0;
  *(undefined4 *)(param_1 + 0x2b1c) = 0xffffffff;
  iVar6 = 0;
  iVar5 = param_1;
  do {
    *(undefined1 *)(iVar5 + 0x32d3) = 0;
    iVar4 = *(int *)(param_3 + 0x33);
    *(undefined1 *)(iVar5 + 0x32d9) = 0;
    bVar1 = iVar6 < iVar4;
    iVar6 = iVar6 + 1;
    *(bool *)(iVar5 + 0x32d6) = bVar1;
    iVar5 = iVar5 + 1;
  } while (iVar6 < 3);
  *(undefined8 *)(param_1 + 0x2ae0) = 0x100000000;
  *(undefined8 *)(param_1 + 0x2ae8) = 1;
  *(undefined2 *)(param_1 + 0x2af0) = 0xffff;
  *(undefined8 *)(param_1 + 0x2af4) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2afc) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2b04) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2b0c) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2b14) = 1;
  *(undefined8 *)(param_1 + 0x2b28) = 0;
  *(undefined8 *)(param_1 + 0x2b20) = 0;
  *(undefined8 *)(param_1 + 0x2b38) = 0;
  *(undefined8 *)(param_1 + 0x2b30) = 0;
  *(undefined8 *)(param_1 + 0x2b48) = 0;
  *(undefined8 *)(param_1 + 0x2b40) = 0;
  *(undefined8 *)(param_1 + 0x2b58) = 0;
  *(undefined8 *)(param_1 + 0x2b50) = 0;
  *(undefined1 *)(param_1 + 0x2b5c) = 0xf;
  *(undefined8 *)(param_1 + 0x2b60) = 0x100000003;
  *(undefined8 *)(param_1 + 0x2b68) = 1;
  *(undefined8 *)(param_1 + 0x2b70) = 0;
  *(undefined8 *)(param_1 + 0x2b78) = 0;
  *(undefined8 *)(param_1 + 0x2b80) = 0;
  *(undefined8 *)(param_1 + 0x2b88) = 0;
  *(float *)(param_1 + 0x2b90) = (float)*(uint *)(param_1 + 0xa0);
  *(float *)(param_1 + 0x2b94) = (float)*(uint *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x2b98) = 0;
  *(undefined4 *)(param_1 + 0x2b9c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2bb8) = 0;
  *(uint *)(param_1 + 0x2bc0) = *puVar2;
  *(uint *)(param_1 + 0x2bc4) = *puVar3;
  FUN_10010570(param_1,0,0,*puVar2,*puVar3);
  *(undefined4 *)(param_1 + 0x2bb0) = 0;
  *(undefined4 *)(param_1 + 0x2bb4) = 0x3f800000;
  (*(code *)PTR_FUN_100aa1e8)(&DAT_00002a00 + param_1,0,0,*puVar2,*puVar3);
  uVar7 = 0x3fa66666;
  if (*(char *)(param_3 + 0x50) == '\0') {
    uVar7 = 0x3f800000;
  }
  FUN_10011440(uVar7,uVar7,uVar7,param_1 + 0x1dd4);
  FUN_10088200(param_1 + 0x11d4,extraout_x1 & 0xffffffff,0xc00);
  return;
}

