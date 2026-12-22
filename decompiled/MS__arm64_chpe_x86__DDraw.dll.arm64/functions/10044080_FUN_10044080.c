/*
 * FUN_10044080 at 10044080
 * undefined FUN_10044080(void)
 * Address ranges: 10044080-10044313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10044080(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar7;
  undefined1 auVar8 [16];
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar6 = *(int *)(param_6 + 4);
  if ((*(uint *)(iVar6 + 0x6c) >> 9 & 1) != 0) {
    piVar1 = (int *)(param_1 + 0x124);
    uVar7 = 1;
    do {
      *(uint *)(iVar6 + 0x6c) =
           *(uint *)(uVar7 * 4 + 0x100c1df0) & *(uint *)(param_6 + 0x14) |
           *(uint *)(iVar6 + 0x6c) & 0xfffe03ff;
      *piVar1 = *piVar1 + 1;
      iVar4 = FUN_10039180(param_2,param_3,0,*(undefined4 *)(param_1 + 0x118),param_1,
                           *(undefined4 *)(*(int *)(param_4 + 4) + 0x50),
                           &DAT_100cd2cc + *(int *)(param_1 + 0x11c) * 0x46,iVar6,
                           *(undefined4 *)(param_6 + 0x1c));
      iVar6 = param_4 + uVar7 * 4;
      piVar2 = (int *)(iVar6 + 0x11c);
      *piVar2 = iVar4;
      if (iVar4 == 0) goto LAB_10044294;
      *(int *)(iVar4 + 0x10c) = param_4;
      auVar8 = FUN_10048c98(*piVar2,param_5);
      if ((auVar8._0_8_ & 1) == 0) {
LAB_10044274:
        iVar6 = *piVar2;
        if (iVar6 != 0) {
          FUN_10048be0(iVar6);
          FUN_1009ecc0(iVar6,0x1e8);
        }
        *piVar2 = 0;
LAB_10044294:
        iVar6 = 4;
        iVar4 = 5;
        do {
          piVar1 = (int *)(iVar6 + param_4 + 0x130);
          if (*piVar1 != 0) {
            uVar5 = (*pcVar3)();
            (*extraout_w11_00)(uVar5);
            *piVar1 = 0;
            *(undefined4 *)(iVar6 + param_4 + 0x11c) = 0;
          }
          iVar6 = iVar6 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        return 0;
      }
      uVar5 = (*pcVar3)(*piVar2,auVar8._8_8_,iVar6 + 0x130);
      iVar6 = (*extraout_w11)(uVar5,param_5);
      if (iVar6 != 0) {
        FUN_10049a78(*piVar2);
        goto LAB_10044274;
      }
      iVar6 = *(int *)(param_6 + 4);
      if ((*(uint *)(iVar6 + 0x6c) >> 9 & 1) != 0) {
        *piVar1 = *(int *)(iVar6 + 0x18) + *piVar1 + -1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 6);
  }
  return 1;
}

