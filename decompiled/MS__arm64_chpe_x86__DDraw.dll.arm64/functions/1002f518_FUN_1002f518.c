/*
 * FUN_1002f518 at 1002f518
 * undefined FUN_1002f518(void)
 * Address ranges: 1002f518-1002f68f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1002f518(undefined4 param_1,int param_2)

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
  local_60 = FUN_1009ed10(0x210);
  iStack_5c = local_60;
  FUN_10090528(&local_60,&local_50,0x10);
  uVar5 = 0;
  do {
    if (*(char *)(uVar5 + param_2 + 0x75) != '\0') {
      iVar3 = uVar5 * 8;
      local_3a = 0;
      local_50 = (ulonglong)CONCAT14((&DAT_100c1585)[iVar3],iVar4 * 0x18 + 8);
      local_48 = (ulonglong)(uint)(&DAT_100c1580)[uVar5 * 2] << 0x20;
      local_40 = (uint)(byte)(&DAT_100c1586)[iVar3];
      local_3c = (&DAT_100c1584)[iVar3];
      local_3b = ~local_3c & 0xf;
      FUN_10090528(&local_60,&local_50,0x18);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 6);
  FUN_10090528(&local_60,s_SV_TARGET_100ca6f8,10);
  FUN_10090528(&local_60,&DAT_100c15b4,-(iStack_5c - local_60) & 3);
  iVar3 = local_60;
  *(int *)(local_60 + 8) = iVar4;
  *(int *)(local_60 + 4) = (iStack_5c - local_60) + -8;
  FUN_10090528(param_1,local_60,iStack_5c - local_60);
  FUN_1009ed30(iVar3);
  return 1;
}

