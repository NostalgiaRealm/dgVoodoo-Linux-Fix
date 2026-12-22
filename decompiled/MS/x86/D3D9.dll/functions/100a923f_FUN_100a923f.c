/*
 * FUN_100a923f at 100a923f
 * undefined1 __fastcall FUN_100a923f(undefined4 param_1, int * param_2)
 * Address ranges: 100a923f-100a9cc1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x100a92ee) */
/* WARNING: Removing unreachable block (ram,0x100a92fc) */
/* WARNING: Removing unreachable block (ram,0x100a9309) */
/* WARNING: Removing unreachable block (ram,0x100a930b) */
/* WARNING: Removing unreachable block (ram,0x100a93ca) */
/* WARNING: Removing unreachable block (ram,0x100a93d8) */
/* WARNING: Removing unreachable block (ram,0x100a94a4) */
/* WARNING: Removing unreachable block (ram,0x100a94b2) */
/* WARNING: Removing unreachable block (ram,0x100a957e) */
/* WARNING: Removing unreachable block (ram,0x100a958c) */
/* WARNING: Removing unreachable block (ram,0x100a965c) */
/* WARNING: Removing unreachable block (ram,0x100a9678) */
/* WARNING: Removing unreachable block (ram,0x100a9686) */
/* WARNING: Removing unreachable block (ram,0x100a9690) */
/* WARNING: Removing unreachable block (ram,0x100a969e) */
/* WARNING: Removing unreachable block (ram,0x100a9666) */
/* WARNING: Removing unreachable block (ram,0x100a976a) */
/* WARNING: Removing unreachable block (ram,0x100a9778) */
/* WARNING: Removing unreachable block (ram,0x100a981b) */
/* WARNING: Removing unreachable block (ram,0x100a9852) */
/* WARNING: Removing unreachable block (ram,0x100a9811) */
/* WARNING: Removing unreachable block (ram,0x100a9864) */
/* WARNING: Removing unreachable block (ram,0x100a9872) */
/* WARNING: Removing unreachable block (ram,0x100a9880) */
/* WARNING: Removing unreachable block (ram,0x100a98b7) */
/* WARNING: Removing unreachable block (ram,0x100a995a) */
/* WARNING: Removing unreachable block (ram,0x100a9991) */
/* WARNING: Removing unreachable block (ram,0x100a9950) */
/* WARNING: Removing unreachable block (ram,0x100a99a3) */
/* WARNING: Removing unreachable block (ram,0x100a99b1) */
/* WARNING: Removing unreachable block (ram,0x100a99bf) */
/* WARNING: Removing unreachable block (ram,0x100a99f6) */
/* WARNING: Removing unreachable block (ram,0x100a9ab9) */
/* WARNING: Removing unreachable block (ram,0x100a9ac7) */
/* WARNING: Removing unreachable block (ram,0x100a9b8a) */
/* WARNING: Removing unreachable block (ram,0x100a9b98) */
/* WARNING: Removing unreachable block (ram,0x100a9c47) */
/* WARNING: Removing unreachable block (ram,0x100a9c51) */
/* WARNING: Removing unreachable block (ram,0x100a9bee) */
/* WARNING: Removing unreachable block (ram,0x100a9bfc) */
/* WARNING: Removing unreachable block (ram,0x100a9b26) */
/* WARNING: Removing unreachable block (ram,0x100a9b34) */
/* WARNING: Removing unreachable block (ram,0x100a9a4c) */
/* WARNING: Removing unreachable block (ram,0x100a9a5a) */
/* WARNING: Removing unreachable block (ram,0x100a9916) */
/* WARNING: Removing unreachable block (ram,0x100a9924) */
/* WARNING: Removing unreachable block (ram,0x100a97d7) */
/* WARNING: Removing unreachable block (ram,0x100a97e5) */
/* WARNING: Removing unreachable block (ram,0x100a96fd) */
/* WARNING: Removing unreachable block (ram,0x100a970b) */
/* WARNING: Removing unreachable block (ram,0x100a95eb) */
/* WARNING: Removing unreachable block (ram,0x100a95f9) */
/* WARNING: Removing unreachable block (ram,0x100a9511) */
/* WARNING: Removing unreachable block (ram,0x100a951f) */
/* WARNING: Removing unreachable block (ram,0x100a9437) */
/* WARNING: Removing unreachable block (ram,0x100a9445) */
/* WARNING: Removing unreachable block (ram,0x100a935d) */
/* WARNING: Removing unreachable block (ram,0x100a936b) */
/* WARNING: Removing unreachable block (ram,0x100a9c96) */
/* WARNING: Removing unreachable block (ram,0x100a9ca0) */
/* WARNING: Removing unreachable block (ram,0x100a9caa) */
/* WARNING: Removing unreachable block (ram,0x100a9cb7) */

undefined1 __fastcall FUN_100a923f(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_234;
  undefined4 auStack_230 [2];
  undefined4 local_228;
  undefined4 local_224;
  
  local_228 = 0;
  local_224 = param_1;
  iVar1 = (**(code **)*param_2)(0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_2 + 0xc))();
    iVar2 = (**(code **)(*param_2 + 4))(8,&stack0xfffffdc4,&uStack_234);
    if (iVar2 == 0) {
      if (iVar1 == 0x214) {
        FUN_100a4f5e(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x20c,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x210) {
        FUN_100a9cc2(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x208,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20f) {
        FUN_100a9e54(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x207,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20d) {
        FUN_100a9fe5(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x205,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20c) {
        FUN_100aa172(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x204,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x209) {
        FUN_100aa2ff(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x201,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x200) {
        FUN_100aa47e(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1fd) {
        FUN_100aa5f1(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f5,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f6) {
        FUN_100a4f5e(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1ee,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f0) {
        FUN_100aa75f(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1ec) {
        FUN_100aa8c6(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e4,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1e0) {
        FUN_100aaa27(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1d8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 != 0x1dc) {
        if (iVar1 == 0x1d6) {
          FUN_100aaf86(auStack_230);
          uStack_234 = 0;
          (**(code **)(*param_2 + 4))(0x1ce,auStack_230,&stack0xfffffdc0);
        }
        else if (iVar1 != 0x1c6) {
          if (iVar1 == 0x1b3) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1ab,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1af) {
            FUN_100ab4aa(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a7,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1ac) {
            FUN_100ab622(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a4,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x141) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x139,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x8a) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x82,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x80) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x78,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x7f) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x77,auStack_230,&stack0xfffffdc0);
          }
        }
      }
    }
  }
  return 0;
}

