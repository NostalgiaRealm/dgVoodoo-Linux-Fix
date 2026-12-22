/*
 * FUN_1000d0d8 at 1000d0d8
 * undefined4 __fastcall FUN_1000d0d8(uint * param_1, int * param_2, int param_3)
 * Address ranges: 1000d0d8-1000d1f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1000d0d8(uint *param_1,int *param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *extraout_ECX;
  int iVar5;
  ulonglong uVar6;
  
  uVar6 = FUN_1000b785(param_1,param_2,*(ushort *)(param_3 + 1),*(byte *)(param_3 + 7),
                       *(char *)(param_3 + 10),*(byte *)(param_3 + 0xd),'\0','\0');
  uVar2 = (uint)uVar6;
  FUN_1000bad7((int)param_1,uVar2);
  uVar3 = FUN_1000b694(extraout_ECX,param_2,0xffff);
  FUN_1000185b(param_2,param_1[1] | 0x80000000,0x100000,0x10ae02,0xffffffff,0x1c0,0);
  FUN_1000185b(param_2,uVar3,0x1400700,0x5b02,uVar2,(int)(uVar6 >> 0x20),0);
  FUN_1000185b(param_2,param_1[1] | 0x80000000,0x100000,0x10ae02,0xffffffff,0x1b0,0);
  FUN_1000185b(param_2,*param_1 | 0x80000000,0x100100,0x2902,uVar3,0x4290,0);
  iVar4 = 0;
  iVar5 = 0x10;
  do {
    if ((0x428 < *(uint *)(iVar4 + 0x58 + (int)param_1)) &&
       (*(uint *)(iVar4 + 0x58 + (int)param_1) < 0x42d)) {
      *(undefined4 *)(iVar4 + 0x58 + (int)param_1) = 0xffffffff;
    }
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if ((uVar6 & 0x80000000) == 0) {
    pbVar1 = (byte *)((int)param_1 + ((int)uVar2 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
  }
  return 0xffffffff;
}

