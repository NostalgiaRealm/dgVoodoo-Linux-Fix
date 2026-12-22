/*
 * FUN_18003c700 at 18003c700
 * undefined __fastcall FUN_18003c700(longlong param_1, int * param_2, longlong * param_3, ushort param_4)
 * Address ranges: 18003c700-18003c97a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003c700(longlong param_1,int *param_2,longlong *param_3,ushort param_4)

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
LAB_18003c75b:
    param_2[0x57] = 2;
    param_2[0x5c] = 1;
    uVar4 = 0;
    param_2[0x5b] = 1;
    param_2[0x5a] = 1;
    param_2[0x59] = 1;
    param_2[0x58] = 0x4001;
    goto LAB_18003c78f;
  }
  if (iVar2 == 1) {
    if ((param_4 & 0xff0) == 0x100) goto LAB_18003c75b;
  }
  else if (iVar2 == 4) {
    if ((param_4 & 0xdf0) == 0) goto LAB_18003c75b;
  }
  else if (iVar2 == 7) {
    return;
  }
  uVar4 = FUN_180039d78((longlong)param_2,param_4,0,0,0,8,'\0');
  if ((param_4 & 0xf0) == 0) {
    uVar8 = param_4 | 0x2000;
  }
  else {
    FUN_18003bb28(param_2,param_3,param_4,0xff,uVar4,uVar4,8,0.01,'\0');
    uVar8 = uVar4;
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 1) {
    uVar6 = 0x1d;
LAB_18003c8b9:
    bVar3 = true;
  }
  else {
    if (iVar2 == 2) {
      uVar6 = 0x39;
      goto LAB_18003c8b9;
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
            goto LAB_18003c8a9;
          }
          uVar6 = 0x31;
        }
        goto LAB_18003c8b9;
      }
      uVar6 = 0x1d;
    }
LAB_18003c8a9:
    bVar3 = false;
  }
  FUN_180039750((longlong)param_2,(uint)uVar4,8);
  FUN_180039870(param_2,0,uVar8,0xff,0,'\0');
  uVar5 = FUN_1800534c8(param_2,(uint *)(param_2 + 0x60),(ulonglong)(uint)param_2[0x12],0xb4,0xff,0,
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
  FUN_180054558(param_3,uVar6,(uint *)(param_2 + 0x4f),puVar9,puVar10,(uint *)0x0);
  FUN_180039cc0((longlong)param_2,uVar7,(uint)uVar4,CONCAT71((int7)((ulonglong)puVar9 >> 8),3));
LAB_18003c78f:
  FUN_180054558(param_3,param_2[0x57] * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d,
                (uint *)(param_2 + 0x57),(uint *)0x0,(uint *)0x0,(uint *)0x0);
  FUN_180039e88((longlong)param_2,uVar4);
  return;
}

