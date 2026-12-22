/*
 * FUN_1005f6da at 1005f6da
 * undefined __thiscall FUN_1005f6da(void * this, undefined8 * param_1, int param_2, int param_3)
 * Address ranges: 1005f6da-1005f901
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005f6da(void *this,undefined8 *param_1,int param_2,int param_3)

{
  byte bVar1;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 local_2c;
  DWORD local_1c [2];
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  
  local_1c[0] = 0;
  BVar2 = VirtualProtect(param_1,0x10,0x40,local_1c);
  if (BVar2 != 0) {
    local_14 = 1;
    uVar3 = 0;
    do {
      if (local_14 == 0) {
        return;
      }
      local_13 = 0;
      local_11 = (&DAT_10063af8)[*(byte *)(uVar3 + (int)param_1)];
      uVar4 = (uint)local_11;
      local_12 = 0;
      while ((char)local_11 < '\0') {
        local_13 = local_13 | *(char *)(uVar3 + (int)param_1) == 'f';
        local_12 = (byte)(uVar4 >> 8) | *(char *)(uVar3 + (int)param_1) == 'g';
        iVar5 = uVar3 + 1;
        uVar3 = uVar3 + 1;
        local_11 = (&DAT_10063af8)[*(byte *)(iVar5 + (int)param_1)];
        uVar4 = (uint)CONCAT11(local_12,local_11);
      }
      iVar5 = 0;
      local_14 = local_14 & ~((byte)(uVar4 >> 5) & 7);
      uVar4 = uVar3;
      if ((local_11 & 0x40) != 0) {
        uVar4 = uVar3 + 1;
        bVar1 = *(byte *)(uVar4 + (int)param_1) & 0xc0;
        if ((*(byte *)(uVar4 + (int)param_1) & 0xc0) == 0) {
          bVar1 = *(byte *)(uVar4 + (int)param_1) & 7;
          bVar6 = bVar1 == 4;
          if (bVar1 == 5) {
            iVar5 = 4;
            if (local_12 != 0) {
              iVar5 = 2;
            }
          }
        }
        else if (bVar1 == 0x40) {
          bVar6 = (*(byte *)(uVar4 + (int)param_1) & 7) == 4;
          iVar5 = 1;
        }
        else {
          if (bVar1 != 0x80) goto LAB_1005f7fc;
          iVar5 = 4;
          if (local_12 != 0) {
            iVar5 = 2;
          }
          bVar6 = (*(byte *)(uVar4 + (int)param_1) & 7) == 4;
        }
        if (bVar6) {
          uVar4 = uVar3 + 2;
        }
      }
LAB_1005f7fc:
      bVar1 = local_11 & 0x1f;
      if (bVar1 == 1) {
        iVar8 = 1;
      }
      else if (bVar1 == 2) {
        iVar8 = 2;
      }
      else if (bVar1 == 3) {
        iVar8 = 3;
      }
      else {
        if (bVar1 == 4) {
LAB_1005f820:
          iVar8 = 4;
          iVar7 = 2;
        }
        else {
          if (bVar1 != 0xc) {
            iVar8 = 0;
            if (bVar1 != 0x14) goto LAB_1005f842;
            goto LAB_1005f820;
          }
          iVar8 = 6;
          iVar7 = 4;
        }
        if (local_13 != 0) {
          iVar8 = iVar7;
        }
      }
LAB_1005f842:
      uVar3 = uVar4 + 1 + iVar8 + iVar5;
    } while (uVar3 < 5);
    if (local_14 != 0) {
      *(undefined8 **)(param_2 + param_3 * 4) = param_1;
      iVar5 = DAT_10069028;
      *(uint *)(param_2 + 8 + param_3 * 4) = uVar3;
      iVar7 = param_3 * 0x80;
      *(int *)(iVar5 + iVar7 + 0x20 + param_2) = (int)this + 0xc;
      *(int *)(DAT_1006902c + iVar7 + 0x20 + param_2) = param_2 + 0x10;
      iVar8 = DAT_1006903c;
      iVar5 = iVar7 + DAT_1006903c;
      FUN_10061af0((undefined4 *)(param_2 + 0x20 + iVar5),(undefined4 *)param_1,uVar3);
      iVar5 = iVar5 + uVar3;
      *(undefined1 *)(iVar5 + 0x20 + param_2) = 0xe9;
      *(uint *)(iVar5 + 0x21 + param_2) =
           (int)param_1 + (((param_3 * -0x80 - iVar8) - uVar3) - param_2) + -0x20;
      local_2c._5_3_ = (undefined3)((ulonglong)*param_1 >> 0x28);
      local_2c._0_5_ = CONCAT41(((param_2 + 0x1b) - (int)param_1) + iVar7,0xe9);
      *param_1 = local_2c;
    }
  }
  return;
}

