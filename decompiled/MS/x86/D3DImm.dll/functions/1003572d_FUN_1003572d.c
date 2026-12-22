/*
 * FUN_1003572d at 1003572d
 * undefined4 __thiscall FUN_1003572d(void * this, int param_1, uint * param_2, int * param_3, int * param_4, uint param_5, uint param_6)
 * Address ranges: 1003572d-10035aeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1003572d(void *this,int param_1,uint *param_2,int *param_3,int *param_4,uint param_5,
            uint param_6)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  
  FUN_1003138f((int *)param_2,param_4,param_5,param_6);
  param_2[0x82] = 0;
  param_2[0x81] = 0;
  param_2[0x80] = 0;
  param_2[0x7f] = 0;
  param_2[0x7e] = 0;
  FUN_10035321(this,param_1,param_2,param_4,param_5,param_6);
  FUN_10032cb3((int *)param_2,param_4);
  uVar2 = param_2[0x82];
  if (uVar2 == 0) {
    param_2[0x82] = 0x410103;
  }
  else if ((uVar2 & 0x3f00) == 0) {
    pbVar1 = (byte *)((uVar2 & 0xff) + param_2[0xc]);
    *pbVar1 = *pbVar1 & ~(('\x01' << ((byte)(uVar2 >> 0x14) & 7)) + -1 <<
                         ((byte)(uVar2 >> 0x12) & 3));
  }
  uVar4 = 0;
  FUN_100571da((int)param_2,3,'\0');
  FUN_100583c6(CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)((int)param_2 + 499)),
               CONCAT31((int3)((uint)extraout_EDX >> 8),7));
  FUN_10057f87((int *)param_2,param_4,0x2000);
  FUN_10057f87((int *)param_2,param_4,0x37);
  FUN_10031543((int *)param_2,param_4,param_2[0x7e],param_5,param_6);
  FUN_100316cf((int *)param_2,param_4,param_2[0x7e],param_5,param_6);
  FUN_1003190d((int *)param_2,param_4,param_2[0x7e],param_5,param_6);
  FUN_10057f87((int *)param_2,param_4,0x2036);
  FUN_10057f87((int *)param_2,param_4,0x3e);
  FUN_100584fb(*param_2,param_3);
  if ((param_2[2] & 1) != 0) {
    FUN_10058579(*param_2,param_3);
  }
  FUN_10058579(*param_2,param_3);
  uVar2 = 0;
  do {
    if (*(char *)(uVar2 + 0x1e6 + (int)param_2) != '\0') {
      pbVar1 = (byte *)((int)param_2 + ((int)uVar2 >> 3) + 0x9c);
      *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  if ((param_2[3] & 0x101) == 0) {
    param_2[0x27] = param_2[0x27] & 0xfffffffe;
  }
  FUN_10031a1a(param_2,param_3,param_5,param_6);
  if ((param_2[3] >> 0x18 & 1) != 0) {
    iVar3 = FUN_100580fb(*param_2);
    if (((iVar3 == 0x40) || (iVar3 == 0x41)) || (iVar3 == 0x50)) {
      FUN_10058448(param_3);
    }
    else if (iVar3 == 0x51) {
      FUN_100584b3(param_3);
    }
  }
  if ((param_2[3] >> 0x1a & 1) != 0) {
    FUN_1005797c(param_2,param_3);
  }
  if ((param_2[3] >> 0x1b & 1) != 0) {
    FUN_1005797c(param_2,param_3);
  }
  if ((char)param_2[0xf] != '\0') {
    FUN_10058030(param_3,4);
  }
  if (*(char *)((int)param_2 + 0x3d) != '\0') {
    FUN_1005865d(param_3);
  }
  if (*(char *)((int)param_2 + 0x3e) != '\0') {
    FUN_1005865d(param_3);
  }
  if (*(char *)((int)param_2 + 0x3f) != '\0') {
    FUN_1005865d(param_3);
  }
  if ((char)param_2[0x10] != '\0') {
    FUN_1005865d(param_3);
  }
  uVar2 = 0;
  do {
    if (*(char *)(uVar2 + 0x1e6 + (int)param_2) != '\0') {
      FUN_1005865d(param_3);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  FUN_10058030(param_3,3);
  if (*(char *)((int)param_2 + 0x35) != '\0') {
    FUN_10058030(param_3,2);
  }
  uVar2 = param_2[0x7e];
  if (uVar2 != 0) {
    pbVar1 = (byte *)((uVar2 & 0xff) + param_2[0xc]);
    *pbVar1 = *pbVar1 & ~(('\x01' << ((byte)(uVar2 >> 0x14) & 7)) + -1 <<
                         ((byte)(uVar2 >> 0x12) & 3));
  }
  return 1;
}

