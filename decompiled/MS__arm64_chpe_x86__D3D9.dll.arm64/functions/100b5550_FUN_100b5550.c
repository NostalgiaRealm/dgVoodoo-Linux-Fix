/*
 * FUN_100b5550 at 100b5550
 * undefined FUN_100b5550(void)
 * Address ranges: 100b5550-100b58e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100b5550(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  
  puVar5 = (undefined4 *)FUN_10156160(0x184);
  if (puVar5 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x34);
    FUN_100e3a08(puVar5,param_1,iVar2,param_4,param_5,param_7,param_8,param_9,param_11);
    *puVar5 = &PTR_D3DPERF_GetStatus_native_10184130;
    piVar1 = (int *)(param_1 + 0x1cf20);
    iVar3 = *piVar1;
    puVar5[0x10] = iVar3;
    iVar4 = *piVar1;
    puVar5[0x12] = iVar4;
    puVar5[0x13] = iVar2;
    puVar5[0x14] = iVar4 + iVar2 * 0x1510 + 0x510;
    *(undefined8 *)(puVar5 + 0x15) = 0;
    *(undefined8 *)(puVar5 + 0x17) = 0;
    puVar5[0x19] = 0;
    iVar4 = *piVar1;
    puVar5[0x1a] = iVar4;
    puVar5[0x1b] = iVar2;
    puVar5[0x1c] = iVar4 + iVar2 * 0x1510 + 0x510;
    *(undefined8 *)(puVar5 + 0x1d) = 0;
    *(undefined8 *)(puVar5 + 0x1f) = 0;
    puVar5[0x21] = 0;
    puVar5[0x11] = iVar3 + iVar2 * 0x1510 + 0x510;
    puVar5[0x23] = 1;
    *(undefined8 *)(puVar5 + 0x24) = 0;
    puVar5[0x26] = 0;
    *(undefined8 *)(puVar5 + 0x27) = 0;
    puVar5[0x29] = 0;
    *puVar5 = &PTR_FUN_10183fc4;
    puVar5[0x22] = &PTR_FUN_10183f70;
    puVar5[0x2a] = param_1;
    iVar2 = *piVar1;
    iVar3 = puVar5[4];
    puVar5[0x2b] = iVar2;
    puVar5[0x2c] = iVar3;
    puVar5[0x2d] = iVar2 + iVar3 * 0x1510 + 0x510;
    *(undefined8 *)(puVar5 + 0x2e) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    puVar5[0x32] = 0;
    *(undefined8 *)(puVar5 + 0x33) = 0;
    puVar5[0x35] = 0;
    puVar5[0x36] = 0x100;
    *puVar5 = &PTR_FUN_10184054;
    puVar5[0x22] = &PTR_FUN_101840dc;
    puVar5[0x37] = param_2;
    puVar5[0x38] = param_3;
    puVar5[0x39] = param_6;
    iVar3 = puVar5[0x10];
    puVar5[0x3a] = iVar3;
    iVar4 = puVar5[4];
    puVar5[0x3b] = iVar4;
    iVar2 = iVar3 + iVar4 * 0x1510 + 0x510;
    puVar5[0x3c] = iVar2;
    *(undefined8 *)(puVar5 + 0x3d) = 0;
    *(undefined8 *)(puVar5 + 0x3f) = 0;
    puVar5[0x41] = 0;
    puVar5[0x42] = iVar3;
    puVar5[0x43] = iVar4;
    puVar5[0x44] = iVar2;
    *(undefined8 *)(puVar5 + 0x45) = 0;
    *(undefined8 *)(puVar5 + 0x47) = 0;
    puVar5[0x49] = 0;
    puVar5[0x4a] = iVar3;
    puVar5[0x4b] = iVar4;
    puVar5[0x4c] = iVar2;
    *(undefined8 *)(puVar5 + 0x4d) = 0;
    *(undefined8 *)(puVar5 + 0x4f) = 0;
    puVar5[0x51] = 0;
    puVar5[0x52] = (float)param_2 / (float)param_4;
    puVar5[0x53] = (float)param_3 / (float)param_5;
    *(bool *)(puVar5 + 0x54) = (uint)puVar5[7] < 0xe;
    *(undefined2 *)((int)puVar5 + 0x151) = 0;
    *(undefined8 *)(puVar5 + 0x55) = 0;
    puVar5[0x57] = 0;
    *(undefined8 *)(puVar5 + 0x58) = 0;
    puVar5[0x5a] = 0;
    *(undefined8 *)(puVar5 + 0x5b) = 0;
    puVar5[0x5d] = 0;
    *(undefined8 *)(puVar5 + 0x5e) = 0;
    puVar5[0x60] = 0;
    puVar5[0x23] = 2;
    uVar6 = FUN_100bae80(puVar5);
    if ((uVar6 & 1) != 0) {
      if (puVar5 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar5 + 0x22;
    }
    FUN_100bd180(puVar5);
    FUN_10156200(puVar5,0x184);
  }
  return (undefined4 *)0x0;
}

