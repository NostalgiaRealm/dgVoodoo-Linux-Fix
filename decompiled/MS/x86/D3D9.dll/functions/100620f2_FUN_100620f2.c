/*
 * FUN_100620f2 at 100620f2
 * undefined __stdcall FUN_100620f2(int * param_1, int * param_2, int param_3, byte param_4, uint param_5, uint * param_6)
 * Address ranges: 100620f2-100622c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100620f2(int *param_1,int *param_2,int param_3,byte param_4,uint param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  
  bVar2 = param_4;
  if (param_5 == 0) {
    if (*(char *)(param_1[0x3d] + 0x126d) == '\x03') {
      if (param_1[0xac] == 0 && param_1[0xad] == 0) {
        *param_6 = 0x40410102;
        *(byte *)(param_6 + 1) = param_4;
        param_6[4] = 0xffffffff;
        param_6[7] = 0xffffffff;
        param_6[6] = 0xffffffff;
        param_6[5] = 0xffffffff;
        uVar3 = FUN_10061d5e(param_1,param_2,param_3);
        *(undefined1 *)(param_6 + 9) = 0;
        goto LAB_10062295;
      }
      uVar9 = __aullshr((byte)(param_3 << 2),param_1[0xad]);
      if ((uVar9 & 0xf) == 0) {
        uVar8 = (uint)param_4;
        uVar4 = param_1[0x29];
        bVar1 = param_4 >> 2;
        param_4 = 0xe4;
        uVar3 = *(uint *)(&DAT_100d72c8 + (bVar1 & 3) * 4);
        uVar8 = *(uint *)(&DAT_100d72c8 + (uVar8 & 3) * 4);
        uVar5 = *(uint *)(&DAT_100d72c8 + (bVar2 >> 4 & 3) * 4);
        uVar6 = *(uint *)(&DAT_100d72c8 + (uint)(bVar2 >> 6) * 4);
      }
      else {
        uVar3 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar4 = ((uint)uVar9 & 0xf) + 1 | 0x410100;
        uVar5 = 0xffffffff;
        uVar6 = 0xffffffff;
      }
      param_6[7] = uVar6;
      param_6[6] = uVar5;
      *param_6 = uVar4;
      param_6[4] = uVar8;
    }
    else {
      uVar4 = FUN_10061cea(param_1,param_2,param_3);
      uVar3 = 0xffffffff;
      *param_6 = uVar4;
      param_6[4] = 0xffffffff;
      param_6[7] = 0xffffffff;
      param_6[6] = 0xffffffff;
    }
    param_6[5] = uVar3;
    *(byte *)(param_6 + 1) = param_4;
  }
  else {
    uVar3 = FUN_1005e53d(param_5);
    if (uVar3 != 0xf) {
      return;
    }
    uVar3 = param_1[0xbd];
    iVar7 = param_1[0xbe];
    if (*(char *)((int)param_1 + 0x521) == '\0') {
      iVar7 = param_1[0x139];
      uVar3 = param_1[iVar7 + 0xb4];
      iVar7 = param_1[iVar7 + 0xb8];
    }
    if (iVar7 != param_3) {
      FUN_100c47f1(param_1,param_2,0x36);
      param_1[param_1[0x139] + 0xb8] = param_3;
    }
    if (param_1[0xaf] == -1) {
      uVar4 = 0x40410102;
    }
    else {
      uVar4 = param_1[0xaf] << 0xe | 0x40420300;
    }
    *param_6 = uVar4;
    *(byte *)(param_6 + 1) = param_4;
    param_6[4] = 0xffffffff;
    param_6[7] = 0xffffffff;
    param_6[6] = 0xffffffff;
    param_6[5] = 0xffffffff;
    *(undefined1 *)(param_6 + 9) = 3;
LAB_10062295:
    param_6[8] = uVar3;
    *(undefined1 *)(param_1 + 0xae) = 1;
  }
  return;
}

