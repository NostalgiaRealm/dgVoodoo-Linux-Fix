/*
 * FUN_180011454 at 180011454
 * undefined __fastcall FUN_180011454(uint * param_1, longlong * param_2, byte * param_3)
 * Address ranges: 180011454-180011b25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011454(uint *param_1,longlong *param_2,byte *param_3)

{
  ushort uVar1;
  byte *pbVar2;
  longlong lVar3;
  int *piVar4;
  ulonglong uVar5;
  byte bVar6;
  uint *puVar7;
  longlong *plVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  byte *local_res18;
  undefined8 local_res20;
  
  bVar6 = *param_3 & 0x7f;
  if (0x60 < bVar6) {
    return;
  }
  local_res18 = param_3;
  if (bVar6 == 0x60) {
    FUN_180010550(param_1,param_2,(longlong)param_3,'\0');
  }
  else {
    if (bVar6 < 0x28) {
      if (bVar6 == 0x27) {
        cVar11 = '\0';
LAB_18001185b:
        FUN_1800100c4(param_1,param_2,param_3,cVar11);
        return;
      }
      if (bVar6 != 0x19) {
        if (bVar6 == 0x1a) {
          if (param_3[3] == 0) {
            FUN_180001978(param_2,0x8810200012010,*param_1 | 0x80000000,-1,
                          (uint)*(ushort *)(param_3 + 0x10) << 4,0);
            FUN_180011b28(param_1,param_2,'\0');
            FUN_180001978(param_2,(ulonglong)(param_3[1] != 0) + 4 << 0x28 | 0x700100030000,
                          0xffffffff,-1,0,0);
            iVar9 = (int)param_2[1] - (int)*param_2;
            FUN_180001978(param_2,0xe80100010000,0xffffffff,-1,0,0);
            lVar3 = FUN_18000fdb8((longlong)param_1,(uint)*(ushort *)(local_res18 + 0x10));
            cVar11 = (char)param_1[0x86];
          }
          else {
            plVar8 = param_2;
            uVar5 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 0x12),0xe4,'\0',0,'\x01',
                                  '\0');
            local_res20 = FUN_18000ce24((longlong)param_1,plVar8,-1,'\x01');
            uVar10 = (uint)local_res20;
            FUN_180001978(param_2,0x500200100700,uVar10,(int)uVar5,0,0);
            pbVar2 = local_res18;
            FUN_180001978(param_2,0x20810200012010,uVar10,-1,0,
                          1 << ((byte)*(undefined4 *)(local_res18 + 0xc) & 3));
            FUN_18000ceb4((longlong)param_1,param_2,(uint *)&local_res20);
            FUN_180011b28(param_1,param_2,'\0');
            FUN_180001978(param_2,(ulonglong)(pbVar2[1] != 0) + 4 << 0x28 | 0x700100030000,
                          0xffffffff,-1,0,0);
            iVar9 = (int)param_2[1] - (int)*param_2;
            FUN_180001978(param_2,0xe80100010000,0xffffffff,-1,0,0);
            lVar3 = FUN_18000fdb8((longlong)param_1,(uint)*(ushort *)(local_res18 + 0x10));
            cVar11 = (char)param_1[0x86];
          }
          local_res18 = (byte *)CONCAT44(local_res18._4_4_,
                                         -(uint)(cVar11 != '\0') & 0x80000000 |
                                         (int)param_2[1] - (int)*param_2);
          FUN_180004584((longlong *)(lVar3 + 8),(undefined4 *)&local_res18);
          *(char *)((ulonglong)(iVar9 - 1) + *param_2) =
               ((char)param_2[1] - (char)*param_2) - (char)iVar9;
          return;
        }
        if (bVar6 == 0x1b) {
          cVar11 = '\x01';
        }
        else {
          if (bVar6 == 0x1c) {
            if ((char)param_1[0x86] == '\0') {
              return;
            }
            FUN_180011b28(param_1,param_2,'\0');
            FUN_180001978(param_2,0xc30100000000,0xffffffff,-1,0,0);
            return;
          }
          if (bVar6 == 0x1d) {
            cVar11 = '\x01';
            goto LAB_18001185b;
          }
          if (bVar6 == 0x1e) {
            lVar3 = 0;
            *(ulonglong *)(param_1 + 0x28) =
                 *(ulonglong *)(param_1 + 0x28) | *(ulonglong *)(param_1 + 0x26);
            do {
              param_1[lVar3 + 0x16] = 0xffffffff;
              param_1[lVar3 + 6] = 0xffffffff;
              lVar3 = lVar3 + 1;
            } while (lVar3 != 0x10);
            param_1[0x27] = 0;
            param_1[0x26] =
                 1 << ((byte)param_1[2] & 0x1f) | 1 << (param_1[1] & 0x1f) | 1 << (*param_1 & 0x1f);
            piVar4 = (int *)FUN_18000fdb8((longlong)param_1,(uint)*(ushort *)(param_3 + 0x10));
            *piVar4 = (int)param_2[1] - (int)*param_2;
            return;
          }
          if (bVar6 != 0x26) {
            return;
          }
          cVar11 = '\0';
        }
        FUN_18000fe74(param_1,param_2,(longlong)param_3,cVar11);
        return;
      }
      FUN_180011b28(param_1,param_2,'\0');
      FUN_180001978(param_2,0xe80100010000,0xffffffff,-1,0,0);
      lVar3 = FUN_18000fdb8((longlong)param_1,(uint)*(ushort *)(param_3 + 0x10));
      puVar7 = (uint *)(lVar3 + 8);
      local_res18 = (byte *)CONCAT44(local_res18._4_4_,
                                     -(uint)((char)param_1[0x86] != '\0') & 0x80000000 |
                                     (int)param_2[1] - (int)*param_2);
      goto LAB_180011b05;
    }
    if (bVar6 == 0x28) {
      if (param_3[3] == 0) {
        uVar1 = *(ushort *)(param_3 + 0x10);
        uVar10 = *param_1;
        FUN_180011b28(param_1,param_2,'\0');
        FUN_180001978(param_2,0x8810200012010,uVar10 | 0x80000000,-1,(uint)uVar1 << 4,0);
        FUN_180001978(param_2,0x840100110000,0xffffffff,-1,0,0);
        param_1[(ulonglong)param_1[0x85] * 2 + 0x54] = (int)param_2[1] - (int)*param_2;
        param_1[(ulonglong)param_1[0x85] * 2 + 0x55] = 0;
        param_1[0x85] = param_1[0x85] + 1;
        return;
      }
      FUN_180010550(param_1,param_2,(longlong)param_3,'\x01');
      param_1[(ulonglong)param_1[0x85] * 2 + 0x54] = (int)param_2[1] - (int)*param_2;
      param_1[(ulonglong)param_1[0x85] * 2 + 0x55] = 0;
LAB_180011a0b:
      param_1[0x85] = param_1[0x85] + 1;
      return;
    }
    if (bVar6 == 0x29) {
      FUN_1800103b0(param_1,param_2,(longlong)param_3,1);
      param_1[(ulonglong)param_1[0x85] * 2 + 0x54] = (int)param_2[1] - (int)*param_2;
      param_1[(ulonglong)param_1[0x85] * 2 + 0x55] = 0;
      goto LAB_180011a0b;
    }
    if (bVar6 == 0x2a) {
      FUN_180011b28(param_1,param_2,'\0');
      FUN_180001978(param_2,0xe90100012000,0xffffffff,-1,0,0x12345678);
      param_1[(ulonglong)(param_1[0x85] - 1) * 2 + 0x55] = (int)param_2[1] - (int)*param_2;
      uVar10 = param_1[(ulonglong)(param_1[0x85] - 1) * 2 + 0x54];
      if (uVar10 == 0) {
        return;
      }
      *(uint *)((ulonglong)(uVar10 - 4) + *param_2) = ((int)param_2[1] - uVar10) - (int)*param_2;
      param_1[(ulonglong)(param_1[0x85] - 1) * 2 + 0x54] = 0;
      return;
    }
    if (bVar6 == 0x2b) {
      FUN_180011b28(param_1,param_2,'\0');
      uVar10 = param_1[0x85];
      param_1[0x85] = uVar10 - 1;
      uVar10 = param_1[(ulonglong)(uVar10 - 1) * 2 + 0x54];
      if (uVar10 != 0) {
        *(uint *)((ulonglong)(uVar10 - 4) + *param_2) = ((int)param_2[1] - uVar10) - (int)*param_2;
      }
      uVar10 = param_1[(ulonglong)param_1[0x85] * 2 + 0x55];
      if (uVar10 == 0) {
        return;
      }
      *(uint *)((ulonglong)(uVar10 - 4) + *param_2) = ((int)param_2[1] - uVar10) - (int)*param_2;
      return;
    }
    if (bVar6 == 0x2c) {
      FUN_180011b28(param_1,param_2,'\0');
      FUN_180001978(param_2,0xe90100012000,0xffffffff,-1,0,0x12345678);
    }
    else {
      if (bVar6 != 0x2d) {
        return;
      }
      FUN_1800103b0(param_1,param_2,(longlong)param_3,0);
    }
  }
  local_res18 = (byte *)CONCAT44(local_res18._4_4_,(int)param_2[1] - (int)*param_2);
  puVar7 = param_1 + (ulonglong)(param_1[0x84] - 1) * 8 + 0x38;
LAB_180011b05:
  FUN_180004584((longlong *)puVar7,(undefined4 *)&local_res18);
  return;
}

