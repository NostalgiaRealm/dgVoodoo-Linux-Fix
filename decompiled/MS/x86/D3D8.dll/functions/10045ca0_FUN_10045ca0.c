/*
 * FUN_10045ca0 at 10045ca0
 * undefined __thiscall FUN_10045ca0(void * this, int param_1, float * param_2)
 * Address ranges: 10045ca0-10045cf0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10045ca0(void *this,int param_1,float *param_2)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    break;
  default:
    if ((param_1 < 10) || (0x109 < param_1)) goto LAB_10045cd4;
  }
  (**(code **)(*(int *)this + 0xc0))(0);
LAB_10045cd4:
  FUN_10044a50((int)this + 0x90,(int)this + 0xd970,param_1,param_2);
  return;
}

