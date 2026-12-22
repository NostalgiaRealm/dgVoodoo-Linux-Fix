/*
 * FUN_10058275 at 10058275
 * undefined __stdcall FUN_10058275(int param_1, int param_2, int param_3, int param_4, float param_5)
 * Address ranges: 10058275-100584a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058275(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  
  if ((param_3 != 0) && (uVar4 = param_3 - 1, param_4 - 1U < 0xb)) {
    switch(param_4) {
    case 1:
      if (5 < (uint)param_5) {
        return;
      }
      *(undefined4 *)(uVar4 * 0x34 + 0x794 + param_1) =
           *(undefined4 *)(&DAT_100d2f10 + (int)param_5 * 4);
      break;
    case 2:
      if (5 < (uint)param_5) {
        return;
      }
      *(undefined4 *)(uVar4 * 0x34 + 0x798 + param_1) =
           *(undefined4 *)(&DAT_100d2f10 + (int)param_5 * 4);
      break;
    case 3:
      if (5 < (uint)param_5) {
        return;
      }
      *(undefined4 *)(uVar4 * 0x34 + 0x79c + param_1) =
           *(undefined4 *)(&DAT_100d2f10 + (int)param_5 * 4);
      break;
    case 4:
      iVar2 = uVar4 * 0x34;
      *(float *)(iVar2 + 0x7ac + param_1) = ((float)((uint)param_5 >> 0x10 & 0xff) + 0.0) / 255.0;
      *(float *)(iVar2 + 0x7b0 + param_1) = ((float)((uint)param_5 >> 8 & 0xff) + 0.0) / 255.0;
      *(float *)(iVar2 + 0x7b4 + param_1) = ((float)((uint)param_5 & 0xff) + 0.0) / 255.0;
      *(float *)((param_3 + 0x25) * 0x34 + param_1) = ((float)((uint)param_5 >> 0x18) + 0.0) / 255.0
      ;
      break;
    case 5:
      *(bool *)(param_1 + 0x769 + uVar4 * 8) = param_5 == 2.8026e-45;
      break;
    case 6:
      *(bool *)(param_1 + 0x76a + uVar4 * 8) = param_5 == 2.8026e-45;
      break;
    case 7:
      *(bool *)(param_1 + 0x768 + uVar4 * 8) = param_5 == 2.8026e-45;
      break;
    case 8:
      fVar5 = 15.99;
      if (((param_5 <= 15.99) && (fVar5 = -16.0, -16.0 <= param_5)) &&
         (fVar5 = param_5, 0x7f800000 < (uint)ABS(param_5))) {
        fVar5 = 0.0;
      }
      *(float *)(uVar4 * 0x34 + 0x7a0 + param_1) = fVar5;
      break;
    case 9:
      *(undefined1 *)(param_1 + 0x76b + uVar4 * 8) = param_5._0_1_;
      break;
    case 10:
      if (0x10 < (uint)param_5) {
        param_5 = 1.4013e-45;
      }
      *(float *)(uVar4 * 0x34 + 0x7a4 + param_1) = param_5;
      break;
    case 0xb:
      uVar3 = 1 << ((byte)uVar4 & 0x1f);
      if (param_5 == 0.0) {
        uVar3 = *(uint *)(param_1 + 0xde8) & ~uVar3;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0xde8) | uVar3;
      }
      *(uint *)(param_1 + 0xde8) = uVar3;
      *(undefined1 *)(param_2 + 0x40) = 1;
      pbVar1 = (byte *)(param_2 + 0x38 + ((int)uVar4 >> 3));
      *pbVar1 = *pbVar1 | '\x01' << (uVar4 & 7);
      return;
    }
    pbVar1 = (byte *)(param_2 + 0x3c + ((int)uVar4 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (uVar4 & 7);
  }
  return;
}

