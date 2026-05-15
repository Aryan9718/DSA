// Import the functions you need from the SDKs you need
import { initializeApp } from "firebase/app";
import { getAnalytics } from "firebase/analytics";
// TODO: Add SDKs for Firebase products that you want to use
// https://firebase.google.com/docs/web/setup#available-libraries

// Your web app's Firebase configuration
// For Firebase JS SDK v7.20.0 and later, measurementId is optional
const firebaseConfig = {
  apiKey: "AIzaSyClxebxOnP0JqdE3JixajoV-ntFsFDnH1k",
  authDomain: "clean-track-2025.firebaseapp.com",
  projectId: "clean-track-2025",
  storageBucket: "clean-track-2025.firebasestorage.app",
  messagingSenderId: "634544794102",
  appId: "1:634544794102:web:538f5fe9714a1df2fa3fd7",
  measurementId: "G-MDB04N7BS2"
};

// Initialize Firebase
const app = initializeApp(firebaseConfig);
const analytics = getAnalytics(app);

const email = document.getElementById('loginEmail').value;
const password = document.getElementById('loginPassword').value;

