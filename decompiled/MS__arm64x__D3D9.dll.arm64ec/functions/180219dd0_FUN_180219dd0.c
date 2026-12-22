/*
 * FUN_180219dd0 at 180219dd0
 * undefined FUN_180219dd0(void)
 * Address ranges: 180219dd0-18021a0df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_180219dd0(longlong param_1,undefined8 *param_2,uint *param_3,uint param_4,uint param_5,
             uint *param_6,uint param_7)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint local_80;
  uint uStack_7c;
  undefined1 auStack_78 [56];
  
  cVar3 = *(char *)(param_2 + 0xd);
  *param_6 = param_4;
  param_6[1] = param_5;
  uVar9 = 1;
  if (cVar3 == '\0') {
    uVar8 = 0;
    goto LAB_18021a0c0;
  }
  puVar1 = param_3;
  if (*(char *)(param_1 + 0x8e6) == '\0') {
    puVar1 = param_3 + 8;
  }
  if (((*(char *)(param_1 + 0x823) != '\0') && ((param_7 & 1) == 0)) ||
     (iVar6 = thunk_FUN_18021d83c(puVar1,*(undefined8 *)param_6), iVar6 != 0)) {
    uVar8 = 1;
    goto LAB_18021a0c0;
  }
  bVar5 = false;
  if (*(char *)((longlong)param_2 + 0x69) == '\0') {
    uVar2 = *puVar1;
    if ((int)param_4 < (int)uVar2) {
      *param_6 = uVar2;
LAB_18021a078:
      bVar5 = true;
      param_4 = uVar2;
    }
    else if ((int)puVar1[2] <= (int)param_4) {
      uVar2 = puVar1[2] - 1;
      *param_6 = uVar2;
      goto LAB_18021a078;
    }
    uStack_7c = puVar1[1];
    if ((int)uStack_7c <= (int)param_5) {
      uStack_7c = param_5;
      uVar8 = uVar9;
      if ((int)puVar1[3] <= (int)param_5) {
        uStack_7c = puVar1[3] - 1;
        param_6[1] = uStack_7c;
        goto LAB_18021a094;
      }
      goto LAB_18021a000;
    }
    param_6[1] = uStack_7c;
LAB_18021a094:
    uVar8 = 1;
  }
  else {
    uVar7 = thunk_FUN_18021d378(0,0,3);
    if ((int)*puVar1 < (int)param_4) {
      if ((int)(puVar1[2] - 1) <= (int)param_4) {
        local_80 = param_3[2];
        uStack_7c = param_5;
        thunk_FUN_18021d65c(*param_2,0,&local_80,1);
        iVar6 = thunk_FUN_18021da30(uVar7,local_80,uStack_7c);
        if (iVar6 == 0) {
          uVar2 = puVar1[2] - 1;
        }
        else {
          uVar9 = 0;
          uVar2 = (param_3[2] + param_4 + 1) - puVar1[2];
        }
        goto LAB_180219f2c;
      }
    }
    else {
      local_80 = *param_3 - 1;
      uStack_7c = param_5;
      thunk_FUN_18021d65c(*param_2,0,&local_80,1);
      iVar6 = thunk_FUN_18021da30(uVar7,local_80,uStack_7c);
      uVar2 = *puVar1;
      if (iVar6 != 0) {
        uVar9 = 0;
        uVar2 = param_4 + ~*puVar1 + *param_3;
      }
LAB_180219f2c:
      param_4 = uVar2;
      bVar5 = true;
      *param_6 = param_4;
    }
    if ((int)puVar1[1] < (int)param_5) {
      if ((int)puVar1[3] <= (int)param_5) {
        uStack_7c = param_3[3];
        local_80 = param_4;
        thunk_FUN_18021d65c(*param_2,0,&local_80,1);
        iVar6 = thunk_FUN_18021da30(uVar7,local_80,uStack_7c);
        if (iVar6 != 0) {
          uVar4 = -puVar1[3];
          uVar2 = param_3[3];
          goto LAB_180219fdc;
        }
        uVar2 = puVar1[3] - 1;
        goto LAB_180219fec;
      }
    }
    else {
      uStack_7c = param_3[1] - 1;
      local_80 = param_4;
      thunk_FUN_18021d65c(*param_2,0,&local_80,1);
      iVar6 = thunk_FUN_18021da30(uVar7,local_80,uStack_7c);
      uVar2 = puVar1[1];
      if (iVar6 != 0) {
        uVar4 = ~puVar1[1];
        uVar2 = param_3[1];
LAB_180219fdc:
        uVar9 = 0;
        uVar2 = param_5 + uVar4 + uVar2;
      }
LAB_180219fec:
      param_5 = uVar2;
      bVar5 = true;
      param_6[1] = param_5;
    }
    thunk_FUN_18021d38c(0,uVar7);
    uStack_7c = param_5;
    uVar8 = uVar9;
LAB_18021a000:
    uVar9 = uVar8;
    if (!bVar5) goto LAB_18021a0c0;
  }
  local_80 = param_4;
  thunk_FUN_18021d65c(*param_2,0,&local_80,1);
  thunk_FUN_18021d3c8(local_80,uStack_7c);
  do {
    iVar6 = thunk_FUN_18021d2ec(auStack_78,*param_2,0x200,0x200,1);
    uVar9 = uVar8;
  } while (iVar6 != 0);
LAB_18021a0c0:
  *(undefined1 *)((longlong)param_2 + 0x69) = uVar8;
  return uVar9;
}

