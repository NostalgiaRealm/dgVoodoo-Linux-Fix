/*
 * FUN_100376e0 at 100376e0
 * undefined FUN_100376e0(void)
 * Address ranges: 100376e0-1003789f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100376e0(int param_1,int param_2,int param_3,undefined8 param_4,ulonglong param_5)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  
  cVar5 = *(char *)(DAT_1015cfec + 0x7ec);
  bVar7 = true;
  iVar6 = (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14);
  iVar8 = iVar6 + param_3 * 2;
  if (param_2 == 0) {
    iVar8 = (*(code *)PTR_FUN_1015412c)(0,iVar8,0x3000,4);
  }
  else {
    iVar8 = (*(code *)PTR_FUN_101540d8)(param_2,0xf001f,0,0,iVar8);
  }
  if (iVar8 != 0) {
    *(int *)(param_1 + 0x20) = iVar8 + param_3;
    if (param_2 == 0) {
      FUN_1011ec60(iVar8 + param_3,0,iVar6);
    }
    bVar7 = *(int *)(param_1 + 0x20) != 0;
    if ((cVar5 != '\0') && ((param_5 & 1) != 0)) {
      piVar1 = (int *)(param_1 + 0x2c);
      iVar8 = ((uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) + 0xfff >> 0xf) + 1;
      *piVar1 = iVar8;
      iVar8 = FUN_1011e290(iVar8);
      piVar2 = (int *)(param_1 + 0x24);
      *piVar2 = iVar8;
      if (iVar8 != 0) {
        iVar8 = FUN_1011e290(*piVar1);
        *(int *)(param_1 + 0x28) = iVar8;
        if (iVar8 == 0) {
          FUN_1011e2b0(*piVar2);
          *piVar2 = 0;
        }
        else {
          FUN_1011ec60(*piVar2,0,*piVar1);
          FUN_1011ec60(*(int *)(param_1 + 0x28),0,*piVar1);
        }
      }
      FUN_10037970(param_1,0,0);
    }
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xffffffe7;
    FUN_10034020(param_1);
  }
  uVar4 = *(uint *)(param_1 + 0x34);
  uVar3 = uVar4 & 0xffffffdf;
  if (bVar7 != false) {
    uVar3 = uVar4 | 0x20;
  }
  *(uint *)(param_1 + 0x34) = uVar3;
  return bVar7;
}

