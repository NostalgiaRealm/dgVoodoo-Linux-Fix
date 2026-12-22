/*
 * FUN_1800320f4 at 1800320f4
 * undefined8 __fastcall FUN_1800320f4(longlong * param_1, char param_2)
 * Address ranges: 1800320f4-1800322dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800320f4(longlong *param_1,char param_2)

{
  ulonglong uVar1;
  char cVar2;
  ulonglong in_RAX;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte bVar10;
  ulonglong uVar11;
  uint local_38 [3];
  int local_2c;
  ulonglong uVar6;
  
  if ((*(byte *)(param_1 + 9) & 1) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar6 = 0;
  if (param_1[6] == 0) {
    FUN_180031fe8((longlong)param_1);
    (**(code **)(*param_1 + 0x18))(param_1);
    if (*(char *)((longlong)param_1 + 0x27) == '\0') {
      if (param_2 == '\0') {
        local_38[2] = (uint)*(ushort *)(param_1 + 2);
        local_38[0] = 0;
        local_38[1] = 0;
        if ((int)param_1[4] != 0) {
          bVar10 = *(byte *)((longlong)param_1 + 0x24);
          local_38[2] = (-(uint)bVar10 & (*(ushort *)(param_1 + 2) - 1) + (uint)bVar10) /
                        (uint)bVar10;
        }
        local_2c = *(ushort *)((longlong)param_1 + 0x16) - 1;
        (**(code **)(*param_1 + 0x38))(param_1);
      }
      else {
        lVar4 = param_1[5];
        cVar2 = (**(code **)(*param_1 + 0x50))(param_1);
        if (cVar2 != '\0') {
          (**(code **)(*param_1 + 0x28))
                    (param_1,lVar4,0,(short)param_1[2],*(undefined2 *)((longlong)param_1 + 0x12),
                     (int)param_1[3],0);
          (**(code **)(*param_1 + 0x58))(param_1);
        }
      }
    }
    else {
      (**(code **)(*param_1 + 0x48))(param_1);
    }
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x18))();
    uVar11 = 0x80;
    uVar8 = uVar6;
    uVar9 = uVar6;
    if ((int)param_1[8] == 0) goto LAB_1800322bb;
    do {
      uVar7 = (uint)uVar8;
      lVar4 = param_1[6];
      bVar10 = (byte)uVar11;
      uVar5 = (uint)uVar6;
      if ((*(byte *)(uVar9 + lVar4) & bVar10) == 0) {
        if (uVar7 != uVar5) {
          FUN_1800323d4((longlong)param_1,local_38,uVar7,uVar5);
          (**(code **)(*param_1 + 0x38))(param_1,local_38);
          FUN_180031f40((longlong)param_1,uVar7,uVar5);
          uVar7 = uVar5;
        }
        lVar4 = param_1[6];
        uVar8 = (ulonglong)(uVar7 + 1);
      }
      uVar5 = uVar5 + 1;
      uVar6 = (ulonglong)uVar5;
      *(byte *)(lVar4 + uVar9) = *(byte *)(lVar4 + uVar9) & ~bVar10;
      uVar7 = (uint)uVar9 + 1;
      if (1 < bVar10) {
        uVar7 = (uint)uVar9;
      }
      uVar9 = (ulonglong)uVar7;
      uVar1 = uVar11 >> 1;
      uVar3 = 0;
      uVar11 = 0x80;
      if (1 < bVar10) {
        uVar11 = uVar1;
      }
    } while (uVar7 < *(uint *)(param_1 + 8));
    uVar7 = (uint)uVar8;
    if (uVar7 == uVar5) goto LAB_1800322bb;
    FUN_1800323d4((longlong)param_1,local_38,uVar7,uVar5);
    (**(code **)(*param_1 + 0x38))(param_1,local_38);
  }
  uVar3 = FUN_180031f40((longlong)param_1,uVar7,uVar5);
LAB_1800322bb:
  *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xfffffffe;
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}

