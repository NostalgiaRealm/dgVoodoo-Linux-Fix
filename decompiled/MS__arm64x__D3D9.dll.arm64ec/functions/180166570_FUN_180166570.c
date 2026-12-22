/*
 * FUN_180166570 at 180166570
 * undefined FUN_180166570(void)
 * Address ranges: 180166570-1801668e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180166570(undefined8 param_1,longlong param_2,longlong param_3,uint param_4,int param_5,
                  float param_6)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_5 - 1U < 0xb) {
    iVar1 = (int)param_4 >> 3;
    switch(param_5) {
    case 1:
      if ((uint)param_6 < 6) {
        uVar4 = *(undefined4 *)(&DAT_180224f18 + (ulonglong)(uint)param_6 * 4);
        *(undefined4 *)(param_2 + (ulonglong)param_4 * 0x34 + 4) = uVar4;
        *(byte *)(param_3 + 4 + (longlong)iVar1) =
             *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
        *(undefined4 *)(param_2 + (ulonglong)param_4 * 0x34 + 0x344) = uVar4;
        return;
      }
      break;
    case 2:
      if ((uint)param_6 < 6) {
        uVar4 = *(undefined4 *)(&DAT_180224f18 + (ulonglong)(uint)param_6 * 4);
        *(undefined4 *)(param_2 + (ulonglong)param_4 * 0x34 + 8) = uVar4;
        *(byte *)(param_3 + 4 + (longlong)iVar1) =
             *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
        *(undefined4 *)(param_2 + (ulonglong)param_4 * 0x34 + 0x348) = uVar4;
        return;
      }
      break;
    case 3:
      if ((uint)param_6 < 6) {
        uVar4 = *(undefined4 *)(&DAT_180224f18 + (ulonglong)(uint)param_6 * 4);
        *(undefined4 *)(param_2 + (ulonglong)param_4 * 0x34 + 0xc) = uVar4;
        *(undefined4 *)(param_2 + (ulonglong)param_4 * 0x34 + 0x34c) = uVar4;
        *(byte *)(param_3 + 4 + (longlong)iVar1) =
             *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
        return;
      }
      break;
    case 4:
      fVar6 = (float)((uint)param_6 >> 0x10 & 0xff) / 255.0;
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x1c) = fVar6;
      fVar7 = (float)((uint)param_6 >> 8 & 0xff) / 255.0;
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x20) = fVar7;
      fVar8 = (float)((uint)param_6 & 0xff) / 255.0;
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x24) = fVar8;
      fVar9 = (float)((uint)param_6 >> 0x18) / 255.0;
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x28) = fVar9;
      *(byte *)(param_3 + 4 + (longlong)iVar1) =
           *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x35c) = fVar6;
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x360) = fVar7;
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x364) = fVar8;
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x368) = fVar9;
      return;
    case 5:
      uVar2 = 2;
      if (param_6 != 4.2039e-45) {
        uVar2 = param_6 == 2.8026e-45;
      }
      *(undefined1 *)(param_2 + (ulonglong)param_4 * 8 + 0x681) = uVar2;
      *(byte *)(param_3 + 4 + (longlong)iVar1) =
           *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
      return;
    case 6:
      uVar2 = 2;
      if (param_6 != 4.2039e-45) {
        uVar2 = param_6 == 2.8026e-45;
      }
      *(undefined1 *)(param_2 + (ulonglong)param_4 * 8 + 0x682) = uVar2;
      *(byte *)(param_3 + 4 + (longlong)iVar1) =
           *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
      return;
    case 7:
      uVar2 = 2;
      if (param_6 != 0.0) {
        uVar2 = param_6 == 2.8026e-45;
      }
      *(undefined1 *)(param_2 + (ulonglong)param_4 * 8 + 0x680) = uVar2;
      *(byte *)(param_3 + 4 + (longlong)iVar1) =
           *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
      return;
    case 8:
      fVar6 = 15.99;
      if (((param_6 <= 15.99) && (fVar6 = -16.0, -16.0 <= param_6)) &&
         (fVar6 = 0.0, (uint)ABS(param_6) < 0x7f800001)) {
        fVar6 = param_6;
      }
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x10) = fVar6;
      *(byte *)(param_3 + 4 + (longlong)iVar1) =
           *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x350) = fVar6;
      return;
    case 9:
      *(char *)(param_2 + (ulonglong)param_4 * 8 + 0x683) = SUB41(param_6,0);
      *(byte *)(param_3 + 4 + (longlong)iVar1) =
           *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
      return;
    case 10:
      if (0x10 < (uint)param_6) {
        param_6 = 1.4013e-45;
      }
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x14) = param_6;
      *(float *)(param_2 + (ulonglong)param_4 * 0x34 + 0x354) = param_6;
      *(byte *)(param_3 + 4 + (longlong)iVar1) =
           *(byte *)(param_3 + 4 + (longlong)iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
      return;
    case 0xb:
      uVar5 = 1 << (ulonglong)(param_4 & 0x1f);
      uVar3 = *(uint *)(param_2 + 0xde4) & (uVar5 ^ 0xffffffff);
      if (param_6 != 0.0) {
        uVar3 = *(uint *)(param_2 + 0xde4) | uVar5;
      }
      *(uint *)(param_2 + 0xde4) = uVar3;
      *(undefined1 *)(param_3 + 9) = 1;
      *(byte *)(param_3 + iVar1) =
           *(byte *)(param_3 + iVar1) | (byte)(1 << (ulonglong)(param_4 & 7));
    }
  }
  return;
}

