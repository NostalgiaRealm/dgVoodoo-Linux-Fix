/*
 * FUN_100a0398 at 100a0398
 * undefined FUN_100a0398(void)
 * Address ranges: 100a0398-100a054b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a0398(undefined8 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte local_60 [8];
  undefined4 auStack_58 [10];
  
  uVar5 = 0;
  uVar7 = 0;
  do {
    iVar4 = *(int *)(param_2 + 0x10) + uVar7;
    uVar2 = uVar7 & 0x1f;
    uVar3 = uVar7 & 0x1f;
    uVar7 = uVar7 + 1;
    uVar5 = (uint)(*(char *)(iVar4 + 0x48b4) != '\0') << (ulonglong)uVar2 |
            uVar5 & (1 << (ulonglong)uVar3 ^ 0xffffffffU);
  } while (uVar7 < 4);
  FUN_101428a0(param_2 + 0x18,param_3,uVar5,0x101874a8,0);
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  uVar7 = 0;
  do {
    bVar1 = *(byte *)(*(int *)(param_2 + 0x10) + uVar7 + 0x48b4);
    if ((bVar1 & 0x1f) == 2) {
      uVar6 = 0;
      iVar4 = 1;
LAB_100a0494:
      local_60[(int)uVar7 >> 3] = local_60[(int)uVar7 >> 3] | (byte)(1 << (ulonglong)(uVar7 & 7));
      if (iVar4 == 1) {
        *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 1 << (ulonglong)(uVar7 & 0x1f);
      }
      else if (iVar4 == 2) {
        *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 1 << (ulonglong)(uVar7 & 0x1f);
      }
      else if (iVar4 == 4) {
        *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 1 << (ulonglong)(uVar7 & 0x1f);
      }
      auStack_58[uVar7 * 2] = uVar6;
      auStack_58[uVar7 * 2 + 1] = 5;
    }
    else {
      if ((bVar1 & 0x1f) == 3) {
        uVar6 = 1;
        iVar4 = 2;
        goto LAB_100a0494;
      }
      if ((bVar1 & 0x1f) == 4) {
        uVar6 = 2;
        iVar4 = 4;
        goto LAB_100a0494;
      }
    }
    uVar7 = uVar7 + 1;
    if (3 < uVar7) {
      FUN_101425b8(param_2 + 0x18,param_3,0,&DAT_10187460,auStack_58);
      return;
    }
  } while( true );
}

