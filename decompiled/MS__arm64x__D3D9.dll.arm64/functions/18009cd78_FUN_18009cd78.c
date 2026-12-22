/*
 * FUN_18009cd78 at 18009cd78
 * undefined FUN_18009cd78(void)
 * Address ranges: 18009cd78-18009cecf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18009cd78(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char *pcVar2;
  longlong lVar3;
  int iVar4;
  ulonglong local_70;
  longlong local_68;
  uint local_60;
  byte local_5c;
  byte local_5b;
  undefined2 local_5a;
  longlong local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined1 local_40;
  
  local_70 = 0x4e47534f;
  local_68 = 0x800000000;
  lVar3 = 0;
  iVar4 = 0;
  do {
    pcVar2 = (char *)(param_2 + 0x81 + lVar3);
    lVar3 = lVar3 + 1;
    if (*pcVar2 != '\0') {
      iVar4 = iVar4 + 1;
    }
  } while (lVar3 != 6);
  local_48 = 0x210;
  local_40 = 1;
  local_58 = thunk_FUN_1800ffaf8(0x210);
  lStack_50 = local_58;
  FUN_1800f1678(&local_58,&local_70,0x10);
  lVar3 = 0;
  do {
    if (*(char *)(param_2 + 0x81 + lVar3) != '\0') {
      lVar1 = lVar3 * 8;
      local_5a = 0;
      local_70 = (ulonglong)CONCAT14((&DAT_18022a225)[lVar1],iVar4 * 0x18 + 8);
      local_68 = (ulonglong)(uint)(&DAT_18022a220)[lVar3 * 2] << 0x20;
      local_60 = (uint)(byte)(&DAT_18022a226)[lVar1];
      local_5c = (&DAT_18022a224)[lVar1];
      local_5b = ~local_5c & 0xf;
      FUN_1800f1678(&local_58,&local_70,0x18);
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 6);
  FUN_1800f1678(&local_58,s_SV_TARGET_180245590,10);
  FUN_1800f1678(&local_58,&DAT_18022f1a4,-((int)lStack_50 - (int)local_58) & 3);
  lVar3 = local_58;
  *(int *)(local_58 + 4) = ((int)lStack_50 - (int)local_58) + -8;
  *(int *)(local_58 + 8) = iVar4;
  FUN_1800f1678(param_1,local_58,lStack_50 - local_58);
  thunk_FUN_1800ffb38(lVar3);
  return 1;
}

