/*
 * FUN_18003ebe0 at 18003ebe0
 * undefined __fastcall FUN_18003ebe0(uint * param_1, byte param_2, undefined8 * param_3)
 * Address ranges: 18003ebe0-18003ed29
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_18003ebe0(uint *param_1,byte param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_res8;
  uint local_res10 [2];
  
  uVar9 = param_1[0x11];
  uVar5 = 0xffffffff;
  uVar6 = 0xffffffff;
  if ((uVar9 & 1) == 0) {
    uVar6 = param_1[0xf];
  }
  if ((uVar9 & 2) == 0) {
    uVar5 = param_1[0x10];
  }
  local_res10[0] = (uint)param_2;
  uVar4 = (&DAT_18010fd70)[param_2];
  param_1[5] = uVar4;
  param_1[8] = uVar4;
  uVar7 = (int)uVar9 >> 0x1f;
  param_1[7] = uVar4 | (uint)param_2 << 0x18;
  uVar4 = 0;
  if (param_2 != 0) {
    for (; (param_2 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
    }
  }
  local_res8 = 0;
  if (param_2 != 0) {
    do {
      pbVar3 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar4 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar4 & 7));
                    /* WARNING: Ignoring partial resolution of indirect */
      local_res8._0_1_ =
           (byte)local_res8 | '\x01' << (*param_1 >> ((char)uVar4 * '\x03' & 0x1fU) & 7);
      uVar4 = 0;
      if (local_res10[0] != 0) {
        for (; (local_res10[0] >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
    } while (local_res10[0] != 0);
  }
  uVar9 = (local_res8 * 8 | 0xfffff807) & uVar9;
  uVar4 = (&DAT_18010fd70)[local_res8];
  uVar6 = uVar5 & uVar7 & uVar6;
  uVar5 = param_1[10];
  param_1[6] = uVar4;
  uVar8 = uVar5 & uVar7;
  uVar1 = param_1[7];
  uVar2 = param_1[2];
  *param_3 = CONCAT44(uVar4 & param_1[1],param_1[5] & param_1[4] & *param_1);
  param_1[0x11] = uVar9;
  uVar4 = param_1[9];
  param_3[1] = CONCAT44(param_1[8] & param_1[3],uVar1 & uVar2);
  param_1[0xd] = uVar6;
  param_1[0xc] = uVar8;
  param_1[0xe] = uVar7;
  param_3[2] = CONCAT44(param_1[0xb] & uVar6,uVar4 & uVar8);
  param_3[3] = ((ulonglong)uVar7 | 0xc0000000) & (ulonglong)uVar5 | (ulonglong)uVar9 << 0x20;
  param_3[4] = *(undefined8 *)(param_1 + 0x12);
  return;
}

