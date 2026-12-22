/*
 * FUN_100da3e0 at 100da3e0
 * undefined FUN_100da3e0(void)
 * Address ranges: 100da3e0-100da557
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100da3e0(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined1 local_54;
  ulonglong local_50;
  longlong local_48;
  uint local_40;
  byte local_3c;
  byte local_3b;
  undefined2 local_3a;
  
  local_50 = 0x4e47534f;
  local_48 = 0x800000000;
  iVar2 = 6;
  iVar4 = 0;
  iVar3 = param_2;
  do {
    pcVar1 = (char *)(iVar3 + 0x75);
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + -1;
    if (*pcVar1 != '\0') {
      iVar4 = iVar4 + 1;
    }
  } while (iVar2 != 0);
  local_58 = 0x210;
  local_54 = 1;
  local_60 = FUN_10156250(0x210);
  iStack_5c = local_60;
  FUN_10143a88(&local_60,&local_50,0x10);
  uVar5 = 0;
  do {
    if (*(char *)(uVar5 + param_2 + 0x75) != '\0') {
      iVar3 = uVar5 * 8;
      local_3a = 0;
      local_50 = (ulonglong)CONCAT14((&DAT_101876b5)[iVar3],iVar4 * 0x18 + 8);
      local_48 = (ulonglong)(uint)(&DAT_101876b0)[uVar5 * 2] << 0x20;
      local_40 = (uint)(byte)(&DAT_101876b6)[iVar3];
      local_3c = (&DAT_101876b4)[iVar3];
      local_3b = ~local_3c & 0xf;
      FUN_10143a88(&local_60,&local_50,0x18);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 6);
  FUN_10143a88(&local_60,s_SV_TARGET_10194188,10);
  FUN_10143a88(&local_60,&DAT_101876e4,-(iStack_5c - local_60) & 3);
  iVar3 = local_60;
  *(int *)(local_60 + 8) = iVar4;
  *(int *)(local_60 + 4) = (iStack_5c - local_60) + -8;
  FUN_10143a88(param_1,local_60,iStack_5c - local_60);
  FUN_10156270(iVar3);
  return 1;
}

