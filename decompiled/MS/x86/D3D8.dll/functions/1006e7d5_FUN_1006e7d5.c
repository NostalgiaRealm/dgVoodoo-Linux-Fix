/*
 * FUN_1006e7d5 at 1006e7d5
 * undefined4 __fastcall FUN_1006e7d5(void * param_1)
 * Address ranges: 1006e7d5-1006e8da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1006e7d5(void *param_1)

{
  undefined4 uVar1;
  char cVar2;
  char extraout_AL;
  undefined3 extraout_var;
  uint uVar3;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar4;
  undefined3 extraout_var_02;
  undefined3 uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_c;
  
  *(undefined1 *)((int)param_1 + 300) = 0;
  cVar2 = FUN_10030762(*(int *)((int)param_1 + 0x34));
  if (cVar2 == '\0') {
    if (*(int *)((int)param_1 + 0x1c) == 0) {
      iVar4 = FUN_100ad809(0x400);
      *(int *)((int)param_1 + 8) = iVar4;
      uVar5 = 0;
      if (iVar4 == 0) goto LAB_1006e8ce;
    }
    cVar2 = FUN_1006e20b(param_1,'\x01','\0');
    *(char *)((int)param_1 + 300) = cVar2;
    uVar5 = extraout_var_02;
  }
  else {
    FUN_10079415(param_1,&local_1c);
    iVar4 = *(int *)((int)param_1 + 0x1c);
    uVar6 = 0x1688;
    uVar1 = *(undefined4 *)(&DAT_100b0408 + iVar4 * 4);
    if ((iVar4 == 0x19) || (iVar4 == 0x1a)) {
      uVar6 = 0x1249;
    }
    FUN_1006b9c4((void *)((int)param_1 + 0x48),*(uint *)((int)param_1 + 0x14),
                 *(uint *)((int)param_1 + 0x18),*(uint *)((int)param_1 + 0x20),
                 *(uint *)((int)param_1 + 0x24),1,local_1c,local_18,local_14,uVar1,uVar6,0,local_c,
                 '\x01','\x01',0,0);
    *(char *)((int)param_1 + 300) = extraout_AL;
    uVar5 = extraout_var;
    if ((extraout_AL != '\0') && (*(int *)((int)param_1 + 0x24) != 1)) {
      uVar3 = FUN_1006bcee((void *)((int)param_1 + 0xf0),*(int **)((int)param_1 + 0x54),local_18,
                           extraout_ECX,uVar1,extraout_ECX,0,1);
      *(char *)((int)param_1 + 300) = (char)uVar3;
      FUN_1006c7f6(param_1);
      uVar5 = extraout_var_00;
      if (*(char *)((int)param_1 + 300) == '\0') {
        FUN_1006be5f((void *)((int)param_1 + 0x48),*(int *)((int)param_1 + 0x20),
                     *(int *)((int)param_1 + 0x24));
        uVar5 = extraout_var_01;
      }
    }
  }
LAB_1006e8ce:
  return CONCAT31(uVar5,*(undefined1 *)((int)param_1 + 300));
}

