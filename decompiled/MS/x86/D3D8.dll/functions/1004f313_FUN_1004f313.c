/*
 * FUN_1004f313 at 1004f313
 * undefined4 __thiscall FUN_1004f313(void * this, int param_1, uint * param_2, int * param_3, int * param_4, uint param_5, uint param_6)
 * Address ranges: 1004f313-1004f5e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1004f313(void *this,int param_1,uint *param_2,int *param_3,int *param_4,uint param_5,
            uint param_6)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  undefined4 uVar3;
  
  FUN_1004a5bf((int *)param_2,param_4,param_5);
  param_2[0x82] = 0;
  param_2[0x81] = 0;
  param_2[0x80] = 0;
  param_2[0x7f] = 0;
  param_2[0x7e] = 0;
  FUN_1004eec7(this,param_1,param_2,param_4,param_5,param_6);
  FUN_1004c2b9((int *)param_2,param_4);
  FUN_1004c34c((int *)param_2,param_4);
  uVar2 = param_2[0x82];
  if (((uVar2 & 0x3f00) == 0) && (uVar2 != 0)) {
    pbVar1 = (byte *)((uVar2 & 0xff) + param_2[0xc]);
    *pbVar1 = *pbVar1 & ~(('\x01' << ((byte)(uVar2 >> 0x14) & 7)) + -1 <<
                         ((byte)(uVar2 >> 0x12) & 3));
  }
  uVar3 = 0;
  FUN_100a1397((int)param_2,3,'\0');
  FUN_100a2643(CONCAT31((int3)((uint)uVar3 >> 8),*(undefined1 *)((int)param_2 + 499)),
               CONCAT31((int3)((uint)extraout_EDX >> 8),7));
  FUN_100a213e((int *)param_2,param_4,0x2000);
  FUN_100a213e((int *)param_2,param_4,0x37);
  FUN_1004a773((int *)param_2,param_4,param_2[0x7e],param_5);
  FUN_1004a903((int *)param_2,param_4,param_2[0x7e],param_5,param_6);
  FUN_1004ab3d((int *)param_2,param_4,param_2[0x7e],param_5,param_6);
  FUN_100a213e((int *)param_2,param_4,0x2036);
  FUN_100a213e((int *)param_2,param_4,0x3e);
  FUN_100a2792(*param_2,param_3);
  if ((param_2[2] & 1) != 0) {
    FUN_100a2810(*param_2,param_3);
  }
  FUN_100a2810(*param_2,param_3);
  uVar2 = 0;
  do {
    if (*(char *)(uVar2 + 0x1e6 + (int)param_2) != '\0') {
      pbVar1 = (byte *)((int)param_2 + ((int)uVar2 >> 3) + 0x9c);
      *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  FUN_1004ac4a(param_2,param_3,param_5,param_6);
  if ((char)param_2[0xf] != '\0') {
    FUN_100a2948(param_3);
  }
  if (*(char *)((int)param_2 + 0x3d) != '\0') {
    FUN_100a291b(param_3);
  }
  if (*(char *)((int)param_2 + 0x3e) != '\0') {
    FUN_100a291b(param_3);
  }
  if (*(char *)((int)param_2 + 0x3f) != '\0') {
    FUN_100a291b(param_3);
  }
  if ((char)param_2[0x10] != '\0') {
    FUN_100a291b(param_3);
  }
  uVar2 = 0;
  do {
    if (*(char *)(uVar2 + 0x1e6 + (int)param_2) != '\0') {
      FUN_100a291b(param_3);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  FUN_100a2977(param_3);
  if (*(char *)((int)param_2 + 0x35) != '\0') {
    FUN_100a29c0(param_3);
  }
  uVar2 = param_2[0x7e];
  if (uVar2 != 0) {
    pbVar1 = (byte *)((uVar2 & 0xff) + param_2[0xc]);
    *pbVar1 = *pbVar1 & ~(('\x01' << ((byte)(uVar2 >> 0x14) & 7)) + -1 <<
                         ((byte)(uVar2 >> 0x12) & 3));
  }
  return 1;
}

