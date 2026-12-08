/*
 * FUN_100029a5 at 100029a5
 * undefined4 __thiscall FUN_100029a5(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, undefined4 param_7)
 * Address ranges: 100029a5-10002b15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100029a5(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
            undefined4 param_7)

{
  char cVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar5;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar4;
  
  if (param_4 == 3) {
    if (param_5 != 0) {
      return param_7;
    }
    iVar5 = FUN_10002297(param_3);
    if (0 < iVar5) {
      return 0;
    }
    iVar5 = FUN_10002447(param_3);
    if (0 < iVar5) {
      return 0;
    }
    return param_7;
  }
  FUN_100020ae(param_3);
  puVar2 = FUN_100036cc(this,param_2);
  uVar7 = param_5 & 2;
  iVar5 = 0x138;
  if (uVar7 == 0) {
    iVar5 = 0x130;
  }
  uVar3 = FUN_1000285a(*(byte **)(puVar2 + iVar5),extraout_EDX);
  uVar6 = extraout_EDX_00;
  if (((char)uVar3 != '\0') ||
     (((uVar8 = param_7, param_4 == 2 && (uVar7 == 0)) &&
      (uVar7 = FUN_1000285a(*(byte **)(puVar2 + 0x134),extraout_EDX_00), uVar6 = extraout_EDX_01,
      uVar8 = param_7, (char)uVar7 != '\0')))) {
    uVar8 = param_7;
    if ((param_5 & 1) == 0) {
LAB_10002a44:
      if (((param_3 != 0x14) && (uVar6 != 0)) || ((param_4 == 2 && (param_5 == 0)))) {
        uVar8 = 0;
      }
    }
    else {
      uVar7 = 0;
      do {
        if (uVar6 == (&DAT_100d58b0)[uVar7]) goto LAB_10002a44;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0x1c);
    }
  }
  if (param_6 != 0x8000) {
    if (param_6 == 0x10000) {
      uVar4 = FUN_1000266b(uVar6);
      cVar1 = (char)uVar4;
    }
    else {
      if (param_6 != 0x40000) {
        if ((param_6 != 0x100000) && (param_6 != 0x200000)) goto LAB_10002a77;
        goto LAB_10002a72;
      }
      uVar4 = FUN_10002685(uVar6);
      cVar1 = (char)uVar4;
    }
    if (cVar1 != '\0') goto LAB_10002a77;
  }
LAB_10002a72:
  uVar8 = 0x8876086a;
LAB_10002a77:
  if ((*(int *)(puVar2 + 0x160) != 0) && (*(int *)(puVar2 + 0x160) != 0x10de)) {
    return uVar8;
  }
  if (param_3 == 0x434f5441) {
    cVar1 = puVar2[0x15d];
  }
  else {
    if (param_3 != 0x41415353) {
      return uVar8;
    }
    if (puVar2[0x15e] == '\0') {
      return uVar8;
    }
    if ((int *)(&DAT_100e02f0)[param_1 * 0x8a] == (int *)0x0) {
      iVar5 = (**(code **)(*DAT_100dfa70 + 0x28))((&DAT_100e02f8)[param_1 * 0x8a]);
      cVar1 = 1 < iVar5;
    }
    else {
      iVar5 = (**(code **)(*(int *)(&DAT_100e02f0)[param_1 * 0x8a] + 0xc))((int)&param_3 + 2);
      cVar1 = *(char *)(iVar5 + 1);
    }
  }
  if (cVar1 != '\0') {
    return 0;
  }
  return uVar8;
}

