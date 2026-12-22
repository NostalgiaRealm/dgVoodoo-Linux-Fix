/*
 * FUN_1008d625 at 1008d625
 * undefined4 __fastcall FUN_1008d625(int * param_1)
 * Address ranges: 1008d625-1008d77d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __fastcall FUN_1008d625(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int local_100c [1024];
  int *local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x108d632;
  FUN_100d150c(local_100c,0,0x1000);
  uVar4 = 0;
  iVar3 = 3;
  do {
    cVar1 = (**(code **)(*param_1 + 0xac))(uVar4,local_100c,uVar4 == 0);
    if (cVar1 == '\0') {
      cVar1 = '\0';
      uStack_8 = uStack_8 & 0xffffff;
      goto LAB_1008d684;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  cVar1 = uStack_8._3_1_;
LAB_1008d684:
  uVar4 = 0;
  do {
    cVar2 = '\0';
    if (cVar1 == '\0') break;
    cVar1 = (&DAT_100ded14)[uVar4 * 8];
    local_c = &DAT_100ded10 + uVar4 * 2;
    *(char *)(param_1 + uVar4 + 0x17) = cVar1;
    if (cVar1 == -1) {
      cVar1 = FUN_1008d25e(param_1,iVar3,*local_c,0);
      if (cVar1 != '\0') {
        *(char *)(param_1 + uVar4 + 0x17) = (char)iVar3;
        iVar3 = iVar3 + 1;
        goto LAB_1008d6c8;
      }
LAB_1008d74a:
      cVar2 = '\0';
      break;
    }
LAB_1008d6c8:
    cVar1 = (&DAT_100ded15)[uVar4 * 8];
    *(char *)((int)param_1 + uVar4 * 4 + 0x5d) = cVar1;
    if (cVar1 == -1) {
      cVar1 = FUN_1008d25e(param_1,iVar3,*local_c,8);
      if (cVar1 == '\0') goto LAB_1008d74a;
      *(char *)((int)param_1 + uVar4 * 4 + 0x5d) = (char)iVar3;
      iVar3 = iVar3 + 1;
    }
    cVar1 = (&DAT_100ded16)[uVar4 * 8];
    *(char *)((int)param_1 + uVar4 * 4 + 0x5e) = cVar1;
    if (cVar1 == -1) {
      cVar1 = FUN_1008d25e(param_1,iVar3,*local_c,0x10);
      if (cVar1 == '\0') goto LAB_1008d74a;
      *(char *)((int)param_1 + uVar4 * 4 + 0x5e) = (char)iVar3;
      iVar3 = iVar3 + 1;
    }
    cVar1 = (&DAT_100ded17)[uVar4 * 8];
    *(char *)((int)param_1 + uVar4 * 4 + 0x5f) = cVar1;
    if (cVar1 == -1) {
      cVar1 = FUN_1008d25e(param_1,iVar3,(&DAT_100ded10)[uVar4 * 2],0x18);
      if (cVar1 == '\0') goto LAB_1008d74a;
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

