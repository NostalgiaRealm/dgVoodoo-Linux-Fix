/*
 * FUN_100070c8 at 100070c8
 * undefined FUN_100070c8(void)
 * Address ranges: 100070c8-10007287
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100070c8(int param_1,int param_2,int param_3,undefined8 param_4,ulonglong param_5)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  
  cVar5 = *(char *)(DAT_100cd0c0 + 0x7ec);
  bVar7 = true;
  iVar6 = (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14);
  iVar8 = iVar6 + param_3 * 2;
  if (param_2 == 0) {
    iVar8 = (*(code *)PTR_FUN_100c916c)(0,iVar8,0x3000,4);
  }
  else {
    iVar8 = (*(code *)PTR_FUN_100c9114)(param_2,0xf001f,0,0,iVar8);
  }
  if (iVar8 != 0) {
    *(int *)(param_1 + 0x20) = iVar8 + param_3;
    if (param_2 == 0) {
      FUN_1009f030(iVar8 + param_3,0,iVar6);
    }
    bVar7 = *(int *)(param_1 + 0x20) != 0;
    if ((cVar5 != '\0') && ((param_5 & 1) != 0)) {
      piVar1 = (int *)(param_1 + 0x2c);
      iVar8 = ((uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) + 0xfff >> 0xf) + 1;
      *piVar1 = iVar8;
      iVar8 = FUN_1009ed10(iVar8);
      piVar2 = (int *)(param_1 + 0x24);
      *piVar2 = iVar8;
      if (iVar8 != 0) {
        iVar8 = FUN_1009ed10(*piVar1);
        *(int *)(param_1 + 0x28) = iVar8;
        if (iVar8 == 0) {
          FUN_1009ed30(*piVar2);
          *piVar2 = 0;
        }
        else {
          FUN_1009f030(*piVar2,0,*piVar1);
          FUN_1009f030(*(int *)(param_1 + 0x28),0,*piVar1);
        }
      }
      FUN_10007290(param_1,0,0);
    }
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xffffffe7;
    FUN_10003858(param_1);
  }
  uVar4 = *(uint *)(param_1 + 0x34);
  uVar3 = uVar4 & 0xffffffdf;
  if (bVar7 != false) {
    uVar3 = uVar4 | 0x20;
  }
  *(uint *)(param_1 + 0x34) = uVar3;
  return bVar7;
}

