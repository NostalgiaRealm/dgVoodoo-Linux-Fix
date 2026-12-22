/*
 * FUN_18003c24c at 18003c24c
 * undefined __fastcall FUN_18003c24c(longlong param_1, int * param_2, longlong * param_3, ushort param_4)
 * Address ranges: 18003c24c-18003c4c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003c24c(longlong param_1,int *param_2,longlong *param_3,ushort param_4)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar8;
  uint *puVar9;
  uint *puVar10;
  ulonglong uVar7;
  
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 0) {
LAB_18003c2a7:
    param_2[0x57] = 2;
    param_2[0x5c] = 1;
    uVar4 = 0;
    param_2[0x5b] = 1;
    param_2[0x5a] = 1;
    param_2[0x59] = 1;
    param_2[0x58] = 0x4001;
    goto LAB_18003c2db;
  }
  if (iVar2 == 1) {
    if ((param_4 & 0xff0) == 0x100) goto LAB_18003c2a7;
  }
  else if (iVar2 == 4) {
    if ((param_4 & 0xdf0) == 0) goto LAB_18003c2a7;
  }
  else if (iVar2 == 7) {
    return;
  }
  uVar4 = FUN_1800398c4((longlong)param_2,param_4,0,0,0,8,'\0');
  if ((param_4 & 0xf0) == 0) {
    uVar8 = param_4 | 0x2000;
  }
  else {
    FUN_18003b674(param_2,param_3,param_4,0xff,uVar4,uVar4,8,0.01,'\0');
    uVar8 = uVar4;
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 1) {
    uVar6 = 0x1d;
LAB_18003c405:
    bVar3 = true;
  }
  else {
    if (iVar2 == 2) {
      uVar6 = 0x39;
      goto LAB_18003c405;
    }
    if (iVar2 == 3) {
      uVar6 = 0x31;
    }
    else {
      if (iVar2 != 4) {
        if (iVar2 == 5) {
          uVar6 = 0x18;
        }
        else {
          if (iVar2 != 6) {
            uVar6 = 0;
            goto LAB_18003c3f5;
          }
          uVar6 = 0x31;
        }
        goto LAB_18003c405;
      }
      uVar6 = 0x1d;
    }
LAB_18003c3f5:
    bVar3 = false;
  }
  FUN_18003929c((longlong)param_2,(uint)uVar4,8);
  FUN_1800393bc(param_2,0,uVar8,0xff,0,'\0');
  uVar5 = FUN_180053014(param_2,(uint *)(param_2 + 0x60),(ulonglong)(uint)param_2[0x12],0xb4,0xff,0,
                        0);
  puVar10 = (uint *)(param_2 + 0x57);
  puVar1 = (uint *)(param_2 + 0x5f);
  *puVar1 = uVar5;
  uVar6 = (*puVar10 + param_2[0x4f] + uVar5) * 0x1000000 + 0x1000000 & 0x7f000000 | uVar6;
  uVar7 = (ulonglong)uVar6;
  puVar9 = puVar1;
  if (bVar3) {
    puVar9 = puVar10;
    puVar10 = puVar1;
  }
  FUN_1800540a4(param_3,uVar6,(uint *)(param_2 + 0x4f),puVar9,puVar10,(uint *)0x0);
  FUN_18003980c((longlong)param_2,uVar7,(uint)uVar4,CONCAT71((int7)((ulonglong)puVar9 >> 8),3));
LAB_18003c2db:
  FUN_1800540a4(param_3,param_2[0x57] * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d,
                (uint *)(param_2 + 0x57),(uint *)0x0,(uint *)0x0,(uint *)0x0);
  FUN_1800399d4((longlong)param_2,uVar4);
  return;
}

