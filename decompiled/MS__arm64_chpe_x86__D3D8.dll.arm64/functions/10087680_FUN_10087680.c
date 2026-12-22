/*
 * FUN_10087680 at 10087680
 * undefined FUN_10087680(void)
 * Address ranges: 10087680-1008779b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087680(undefined8 param_1,int param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  ulonglong extraout_x1;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar7 = 0;
  do {
    uVar2 = uVar7 | 0x410200;
    if (param_4 != -1) {
      uVar2 = uVar7 | param_4 << 0xe | 0x420300;
    }
    iVar1 = uVar7 * 4;
    uVar7 = uVar7 + 1;
    *(uint *)(param_2 + iVar1 + 0x1ac) = uVar2;
  } while (uVar7 < 0xf);
  if ((*(char *)(param_2 + 0xc9) == '\0') || (*(char *)(*(int *)(param_2 + 0x10) + 0x442) == '\0'))
  {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  uVar6 = (ulonglong)(param_2 + 0x18);
  uVar5 = 1;
  uVar4 = FUN_1010a3b8(uVar6,4,1);
  *(undefined4 *)(param_2 + 0x1e8) = uVar4;
  if (bVar3) {
    uVar4 = FUN_1010a3b8(uVar6 & 0xffffffff,extraout_x1 & 0xffffffff,uVar5 & 0xffffffff);
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x1bc);
  }
  *(undefined4 *)(param_2 + 0x1ec) = uVar4;
  *(undefined4 *)(param_2 + 0x1f0) = *(undefined4 *)(param_2 + 0x1bc);
  *(undefined4 *)(param_2 + 500) = *(undefined4 *)(param_2 + 0x1b4);
  *(undefined4 *)(param_2 + 0x1f8) = *(undefined4 *)(param_2 + 0x1b8);
  uVar7 = 0;
  do {
    iVar1 = param_2 + uVar7 * 4;
    uVar7 = uVar7 + 1;
    *(undefined4 *)(iVar1 + 0x1fc) = *(undefined4 *)(iVar1 + 0x1c0);
  } while (uVar7 < 8);
  return;
}

