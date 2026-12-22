/*
 * FUN_18007b3b0 at 18007b3b0
 * undefined __fastcall FUN_18007b3b0(ulonglong param_1, longlong param_2, longlong * param_3)
 * Address ranges: 18007b3b0-18007b4d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007b3b0(ulonglong param_1,longlong param_2,longlong *param_3)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong local_res8 [4];
  undefined4 local_48 [10];
  
  uVar6 = 0;
  uVar5 = 0;
  do {
    pcVar1 = (char *)(*(longlong *)(param_2 + 0x10) + 0x48b4 + uVar5);
    bVar3 = (byte)uVar5;
    uVar4 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar4;
    uVar6 = (uint)(*pcVar1 != '\0') << (bVar3 & 0x1f) | ~(1 << (bVar3 & 0x1f)) & uVar6;
  } while (uVar4 < 4);
  local_res8[0] = param_1;
  FUN_1800eb7dc((int *)(param_2 + 0x20),param_3,uVar6,&DAT_180100e48,0);
  uVar5 = 0;
  local_res8[0] = local_res8[0] & 0xffffffff00000000;
  do {
    iVar7 = (uint)*(byte *)(uVar5 + 0x48b4 + *(longlong *)(param_2 + 0x10)) << 0x1b;
    uVar6 = (uint)uVar5;
    if (iVar7 == 0x10000000) {
      uVar8 = 0;
      iVar7 = 1;
LAB_18007b461:
      pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar6 >> 3));
      *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
      bVar3 = (byte)uVar5;
      if (iVar7 == 1) {
        *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 1 << (bVar3 & 0x1f);
      }
      else if (iVar7 == 2) {
        *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 1 << (bVar3 & 0x1f);
      }
      else if (iVar7 == 4) {
        *(uint *)(param_2 + 0x44) = *(uint *)(param_2 + 0x44) | 1 << (bVar3 & 0x1f);
      }
      local_48[uVar5 * 2] = uVar8;
      local_48[uVar5 * 2 + 1] = 5;
    }
    else {
      if (iVar7 == 0x18000000) {
        uVar8 = 1;
        iVar7 = 2;
        goto LAB_18007b461;
      }
      if (iVar7 == 0x20000000) {
        uVar8 = 2;
        iVar7 = 4;
        goto LAB_18007b461;
      }
    }
    uVar5 = (ulonglong)(uVar6 + 1);
    if (3 < uVar6 + 1) {
      FUN_1800eb670((int *)(param_2 + 0x20),param_3,(uint)local_res8[0],0x180100e00,
                    (longlong)local_48);
      return;
    }
  } while( true );
}

