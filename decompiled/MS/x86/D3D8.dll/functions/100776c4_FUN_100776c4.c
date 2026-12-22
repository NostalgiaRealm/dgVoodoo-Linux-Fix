/*
 * FUN_100776c4 at 100776c4
 * undefined4 __fastcall FUN_100776c4(int * param_1)
 * Address ranges: 100776c4-1007781c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __fastcall FUN_100776c4(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int local_100c [1024];
  int *local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x10776d1;
  FUN_100aedcc(local_100c,0,0x1000);
  uVar4 = 0;
  iVar3 = 3;
  do {
    cVar1 = (**(code **)(*param_1 + 0x9c))(uVar4,local_100c,uVar4 == 0);
    if (cVar1 == '\0') {
      cVar1 = '\0';
      uStack_8 = uStack_8 & 0xffffff;
      goto LAB_10077723;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  cVar1 = uStack_8._3_1_;
LAB_10077723:
  uVar4 = 0;
  do {
    cVar2 = '\0';
    if (cVar1 == '\0') break;
    cVar1 = (&DAT_100ba9ec)[uVar4 * 8];
    local_c = &DAT_100ba9e8 + uVar4 * 2;
    *(char *)(param_1 + uVar4 + 0x17) = cVar1;
    if (cVar1 == -1) {
      cVar1 = FUN_100772f8(param_1,iVar3,*local_c,0);
      if (cVar1 != '\0') {
        *(char *)(param_1 + uVar4 + 0x17) = (char)iVar3;
        iVar3 = iVar3 + 1;
        goto LAB_10077767;
      }
LAB_100777e9:
      cVar2 = '\0';
      break;
    }
LAB_10077767:
    cVar1 = (&DAT_100ba9ed)[uVar4 * 8];
    *(char *)((int)param_1 + uVar4 * 4 + 0x5d) = cVar1;
    if (cVar1 == -1) {
      cVar1 = FUN_100772f8(param_1,iVar3,*local_c,8);
      if (cVar1 == '\0') goto LAB_100777e9;
      *(char *)((int)param_1 + uVar4 * 4 + 0x5d) = (char)iVar3;
      iVar3 = iVar3 + 1;
    }
    cVar1 = (&DAT_100ba9ee)[uVar4 * 8];
    *(char *)((int)param_1 + uVar4 * 4 + 0x5e) = cVar1;
    if (cVar1 == -1) {
      cVar1 = FUN_100772f8(param_1,iVar3,*local_c,0x10);
      if (cVar1 == '\0') goto LAB_100777e9;
      *(char *)((int)param_1 + uVar4 * 4 + 0x5e) = (char)iVar3;
      iVar3 = iVar3 + 1;
    }
    cVar1 = (&DAT_100ba9ef)[uVar4 * 8];
    *(char *)((int)param_1 + uVar4 * 4 + 0x5f) = cVar1;
    if (cVar1 == -1) {
      cVar1 = FUN_100772f8(param_1,iVar3,(&DAT_100ba9e8)[uVar4 * 2],0x18);
      if (cVar1 == '\0') goto LAB_100777e9;
      *(char *)((int)param_1 + uVar4 * 4 + 0x5f) = (char)iVar3;
      iVar3 = iVar3 + 1;
    }
    uVar4 = uVar4 + 1;
    cVar2 = uStack_8._3_1_;
    cVar1 = uStack_8._3_1_;
  } while (uVar4 < 0xe);
  uVar4 = *(uint *)(param_1[7] + 0xff) ^ 0x82537abd;
  if ((uVar4 == 0x4e9fb67e) && (*(int *)(param_1[7] + 0x103) == -0x3333333d)) {
    param_1[0x73c7] = param_1[0x73c7] + 1;
  }
  return CONCAT31((int3)(uVar4 >> 8),cVar2);
}

