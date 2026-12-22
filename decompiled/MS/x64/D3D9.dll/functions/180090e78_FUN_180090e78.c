/*
 * FUN_180090e78 at 180090e78
 * undefined __fastcall FUN_180090e78(longlong param_1, uint param_2, int param_3, int param_4)
 * Address ranges: 180090e78-180091123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180090e78(longlong param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar3 = 0xffffffff;
  iVar1 = *(int *)(param_1 + 0x178);
  uVar5 = (ulonglong)(param_3 * *(int *)(param_1 + 0x3c) + param_2);
  if (iVar1 == 1) {
    uVar3 = 0xf;
  }
  else if (iVar1 == 2) {
    uVar3 = 0x10;
  }
  else if (iVar1 == 4) {
    uVar3 = 0x11;
  }
  else if (iVar1 == 8) {
    uVar3 = 0x12;
  }
  else if (iVar1 == 0x10) {
    uVar3 = 0x13;
  }
  if (param_4 == 2) {
    lVar4 = *(longlong *)(param_1 + 0x80);
    if (lVar4 == 0) {
      lVar4 = *(longlong *)(param_1 + 0x78);
    }
    FUN_18008cacc(*(longlong *)(param_1 + 0x110),(ulonglong)*(uint *)(param_1 + 0x2c),
                  *(uint *)(param_1 + 0x2c),param_2,param_3,param_2,param_3,0.0,0,
                  (float)*(uint *)(param_1 + 0x24),(float)*(uint *)(param_1 + 0x28),0,0,
                  (float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),0,0,0,lVar4,
                  *(undefined8 *)(param_1 + 0x88),0,*(undefined8 *)(param_1 + 0x1d8),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x1f0) + 8 + uVar5 * 0x28),'\0',uVar3,1);
  }
  else if (param_4 == 1) {
    lVar4 = *(longlong *)(param_1 + 0x80);
    if (lVar4 == 0) {
      lVar4 = *(longlong *)(param_1 + 0x78);
    }
    FUN_18008cacc(*(longlong *)(param_1 + 0x110),(ulonglong)*(uint *)(param_1 + 0x2c),
                  *(uint *)(param_1 + 0x2c),param_2,param_3,param_2,param_3,0.0,0,
                  (float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),0,0,
                  (float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),0,0,0,lVar4,
                  *(undefined8 *)(param_1 + 0x88),0,*(undefined8 *)(param_1 + 0x130),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x148) + 8 + uVar5 * 0x28),'\0',uVar3,1);
    pbVar2 = (byte *)(param_1 + 0x250 + (ulonglong)(param_2 >> 6) * 8 +
                     ((longlong)(ulonglong)(param_2 & 0x3f) >> 3));
    *pbVar2 = *pbVar2 | '\x01' << ((ulonglong)(param_2 & 0x3f) & 7);
  }
  return;
}

